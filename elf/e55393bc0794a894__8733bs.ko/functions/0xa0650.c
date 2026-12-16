// 功能：实现 phy_ConfigBBWithPgParaFile：处理相关业务逻辑；调用 _rtw_memset、rtw_get_phy_file_path、rtw_readable_file_sz_chk、rtw_retrieve_from_file、_rtw_zvmalloc，使用字符串 "%s%sRTW: %s bb_phy_reg_pg alloc fail ! "，并访问全局量 LAB_000a0764，根据条件分支处理。
// 名称：phy_ConfigBBWithPgParaFile
// 地址：0xa0650
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_ConfigBBWithPgParaFile(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if ((*(byte *)(param_1 + 0x2f46) & 4) == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x44f0);
  iVar5 = iVar4 + 0xa38d;
  _rtw_memset(iVar5,0,0x8000);
  if (*(int *)(iVar4 + 0x123a8) == 0) {
    rtw_get_phy_file_path(param_1,param_2);
    iVar1 = rtw_readable_file_sz_chk(&rtw_phy_para_file_path,0x8000);
    if ((iVar1 == 1) &&
       (iVar1 = rtw_retrieve_from_file(&rtw_phy_para_file_path,iVar5,0x8000), 0 < iVar1)) {
      iVar2 = _rtw_zvmalloc(iVar1);
      *(int *)(iVar4 + 0x123a8) = iVar2;
      if (iVar2 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s bb_phy_reg_pg alloc fail !\n",&_LC0,&_LC0,"phy_ConfigBBWithPgParaFile"
                );
        }
      }
      else {
        _rtw_memcpy(iVar2,iVar5,iVar1);
        *(int *)(iVar4 + 0x123ac) = iVar1;
      }
      goto LAB_000a0764;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x123ac) != 0) {
      _rtw_memcpy(iVar5);
LAB_000a0764:
      uVar3 = phy_ParseBBPgParaFile(param_1,iVar5);
      return uVar3;
    }
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: %s(): Critical Error !!!\n",&_LC0,&_LC0,"phy_ConfigBBWithPgParaFile");
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(): No File %s, Load from HWImg Array!\n",&_LC0,&_LC0,
           "phy_ConfigBBWithPgParaFile",param_2);
  }
  return 0;
}
