// 功能：实现 rtw_efuse_map_write：设置、写入或发送数据；调用 memset、rtw_get_efuse_mask_arraylen、efuse_PreUpdateAction、rtw_halmac_get_logical_efuse_size、dbg_rtw_zmalloc，使用字符串 "rtw_efuse_map_write"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_efuse_map_write
// 地址：0x61e9a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_efuse_map_write(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [60];
  uint local_24;

  local_64 = 0;
  memset(auStack_60,0,0x3c);
  iVar1 = rtw_get_efuse_mask_arraylen(param_1);
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  efuse_PreUpdateAction(param_1,&local_74);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = rtw_halmac_get_logical_efuse_size(uVar4,&local_24);
  if (iVar2 == 0) {
    if (local_24 < (uint)(param_2 + param_3)) {
      uVar4 = 0;
    }
    else {
      iVar2 = dbg_rtw_zmalloc(local_24,1,"rtw_efuse_map_write",0x534);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        iVar3 = rtw_halmac_read_logical_efuse_map(uVar4,iVar2,local_24,0,0);
        if (iVar3 == 0) {
          _rtw_memcpy(iVar2 + param_2,param_4,param_3);
          if (*(char *)(param_1 + 0x2fa8) == '\0') {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: Use mask Array Len: %d\n",&_LC0,&_LC0,iVar1);
            }
            if (iVar1 == 0) {
              iVar1 = rtw_halmac_write_logical_efuse_map(uVar4,iVar2,local_24,0,0);
            }
            else {
              if (*(char *)(param_1 + 0x2fa9) == '\x01') {
                _rtw_memcpy(&local_64,maskfileBuffer,iVar1);
              }
              else {
                rtw_efuse_mask_array(param_1,&local_64);
              }
              iVar1 = rtw_halmac_write_logical_efuse_map(uVar4,iVar2,local_24,&local_64,iVar1);
            }
          }
          else {
            _rtw_memset(&local_64,0xff,0x40);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: Efuse mask off\n",&_LC0,&_LC0);
            }
            iVar1 = rtw_halmac_write_logical_efuse_map(uVar4,iVar2,local_24,&local_64,local_24 >> 4)
            ;
          }
          if (iVar1 == 0) {
            dbg_rtw_mfree(iVar2,local_24,1,"rtw_efuse_map_write",0x55b);
            uVar4 = 1;
          }
          else {
            dbg_rtw_mfree(iVar2,local_24,1,"rtw_efuse_map_write",0x556);
            uVar4 = 0;
          }
        }
        else {
          dbg_rtw_mfree(iVar2,local_24,1,"rtw_efuse_map_write",0x53c);
          uVar4 = 0;
        }
      }
    }
  }
  else {
    uVar4 = 0;
  }
  efuse_PostUpdateAction(param_1,&local_74);
  return uVar4;
}
