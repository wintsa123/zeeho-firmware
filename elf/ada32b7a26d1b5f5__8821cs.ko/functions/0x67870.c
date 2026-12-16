// 功能：实现 _rtw_gcmp_decrypt：处理相关业务逻辑；调用 gcmp_decrypt、printk、GCMP、_rtw_memcpy、dbg_rtw_mfree，使用字符串 "%s%sRTW: Failed to decrypt GCMP(%u) frame"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_gcmp_decrypt
// 地址：0x67870
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_gcmp_decrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_24 [2];

  local_24[0] = 0;
  puVar5 = local_24;
  iVar3 = param_5 + param_4;
  iVar4 = param_6 - param_4;
  iVar1 = gcmp_decrypt();
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: Failed to decrypt GCMP(%u) frame",&_LC0,&_LC0,param_3,iVar3,iVar4,puVar5);
      uVar2 = 0;
    }
  }
  else {
    _rtw_memcpy(param_4 + 8 + param_5,iVar1,local_24[0]);
    dbg_rtw_mfree(iVar1,(param_6 - param_4) + 0x10,1,"_rtw_gcmp_decrypt",0xba);
    RTW_BUF_DUMP_SEL(5,0,"gcmp_decipher(): decrypted frame\n",0,param_5,param_4 + param_6 + 8);
    uVar2 = 1;
  }
  return uVar2;
}
