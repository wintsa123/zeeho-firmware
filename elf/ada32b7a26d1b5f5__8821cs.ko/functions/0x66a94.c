// 功能：实现 gcmp_encrypt：转换、编码或序列化数据；调用 dbg_rtw_malloc、_rtw_memcpy、_rtw_memset、FUN_00066850、wpa_hexdump，使用字符串 "gcmp_encrypt"，根据条件分支处理，读写参数对象字段。
// 名称：gcmp_encrypt
// 地址：0x66a94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int gcmp_encrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                uint param_6,undefined4 param_7,undefined1 *param_8,char param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  int unaff_r6;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  undefined4 local_58;
  undefined1 auStack_52 [12];
  undefined1 auStack_46 [34];

  bVar6 = param_5 < param_6;
  bVar5 = param_5 == param_6;
  if (!bVar6) {
    bVar5 = param_6 == 0x17;
  }
  if ((bVar6 || param_6 < 0x17) || bVar5) {
    unaff_r6 = 0;
  }
  if ((!bVar6 && param_6 >= 0x17) && !bVar5) {
    iVar3 = param_5 - param_6;
    unaff_r6 = dbg_rtw_malloc(param_5 + 0x28,1,"gcmp_encrypt",0x98);
    if (unaff_r6 != 0) {
      if (param_8 == (undefined1 *)0x0) {
        uVar2 = param_6 + 8;
        _rtw_memcpy(unaff_r6,param_4,uVar2);
        iVar4 = unaff_r6 + uVar2;
      }
      else {
        _rtw_memcpy(unaff_r6,param_4,param_6);
        iVar1 = unaff_r6 + param_6;
        *(undefined1 *)(unaff_r6 + param_6) = param_8[5];
        *(undefined1 *)(iVar1 + 1) = param_8[4];
        *(undefined1 *)(iVar1 + 2) = 0;
        *(byte *)(iVar1 + 3) = param_9 << 6 | 0x20;
        *(undefined1 *)(iVar1 + 4) = param_8[3];
        *(undefined1 *)(iVar1 + 5) = param_8[2];
        *(undefined1 *)(iVar1 + 6) = param_8[1];
        iVar4 = iVar1 + 8;
        *(undefined1 *)(iVar1 + 7) = *param_8;
        uVar2 = param_6;
      }
      _rtw_memset(auStack_46,0,0x1e);
      FUN_00066850(param_1,unaff_r6,unaff_r6 + param_6,auStack_46,&local_58,auStack_52);
      wpa_hexdump(0,"GCMP AAD",auStack_46,local_58);
      wpa_hexdump(0,"GCMP nonce",auStack_52,0xc);
      iVar1 = aes_gcm_ae(param_2,param_3,auStack_52,0xc,param_4 + uVar2,iVar3,auStack_46,local_58,
                         iVar4,iVar4 + iVar3);
      if (iVar1 < 0) {
        dbg_rtw_mfree(unaff_r6,param_5 + 0x28,1,"gcmp_encrypt",0xb8);
        unaff_r6 = 0;
      }
      else {
        wpa_hexdump(0,"GCMP MIC",iVar4 + iVar3,0x10);
        wpa_hexdump(0,"GCMP encrypted",iVar4,iVar3);
        *param_10 = param_5 + 0x18;
      }
    }
  }
  return unaff_r6;
}
