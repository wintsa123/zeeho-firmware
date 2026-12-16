// 功能：实现 rtw_mp_write_rf：设置、写入或发送数据；调用 _rtw_memset、CARRY4、arm_copy_from_user、sscanf、write_rfreg，使用字符串 "%d,%x,%x"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_write_rf
// 地址：0x89c84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_write_rf(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStackY_130 [128];
  char acStack_a4 [128];
  uint local_24;
  uint local_20;
  uint local_1c;

  if ((ushort)param_3[1] < 0x80) {
    iVar9 = *(int *)(param_1 + 0x480);
    iVar7 = *(int *)(iVar9 + 0x44f0);
    _rtw_memset(acStack_a4,0);
    uVar5 = *param_3;
    uVar8 = (uint)(ushort)param_3[1];
    uVar6 = *(uint *)(((uint)(auStackY_130 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(uVar5,uVar8) && uVar5 + uVar8 <= uVar6) {
      uVar6 = 0;
    }
    uVar1 = uVar8;
    if (uVar6 == 0) {
      uVar1 = arm_copy_from_user(acStack_a4,uVar5,uVar8);
    }
    if (uVar1 == 0) {
      iVar2 = sscanf(acStack_a4,"%d,%x,%x",(int *)&local_1c,&local_20,&local_24);
      if (iVar2 < 3) {
        uVar4 = 0xffffffea;
      }
      else if (local_1c < *(byte *)(iVar7 + 0x123e6)) {
        if (local_20 < 0x100) {
          if (local_24 < 0x100000) {
            _rtw_memset(param_4,0,(short)param_3[1]);
            write_rfreg(iVar9,local_1c & 0xff,local_20,local_24);
            builtin_strncpy(param_4,"write_rf completed\n",0x14);
            sVar3 = strlen(param_4);
            *(short *)(param_3 + 1) = (short)sVar3;
            uVar4 = 0;
          }
          else {
            uVar4 = 0xffffffea;
          }
        }
        else {
          uVar4 = 0xffffffea;
        }
      }
      else {
        uVar4 = 0xffffffea;
      }
    }
    else {
      __memzero(acStack_a4 + (uVar8 - uVar1),uVar1);
      uVar4 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar4 = 0xfffffff2;
  }
  else {
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_write_rf"
          );
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
