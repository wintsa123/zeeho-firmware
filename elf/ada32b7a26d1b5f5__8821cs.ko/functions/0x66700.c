// 功能：实现 ccmp_256_encrypt：转换、编码或序列化数据；调用 dbg_rtw_malloc、_rtw_memcpy、_rtw_memset、FUN_00066014、wpa_hexdump，使用字符串 "ccmp_256_encrypt"，根据条件分支处理，读写参数对象字段。
// 名称：ccmp_256_encrypt
// 地址：0x66700
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

ushort * ccmp_256_encrypt(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,
                         uint param_5,undefined4 param_6,undefined1 *param_7,char param_8,
                         int *param_9)

{
  ushort *unaff_r6;
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int local_5c;
  undefined4 local_58;
  undefined1 auStack_53 [13];
  undefined1 auStack_46 [34];

  bVar5 = param_4 < param_5;
  bVar4 = param_4 == param_5;
  if (!bVar5) {
    bVar4 = param_5 == 0x17;
  }
  if ((bVar5 || param_5 < 0x17) || bVar4) {
    unaff_r6 = (ushort *)0x0;
  }
  if ((!bVar5 && param_5 >= 0x17) && !bVar4) {
    iVar2 = param_4 - param_5;
    unaff_r6 = (ushort *)dbg_rtw_malloc(param_4 + 0x28,1,"ccmp_256_encrypt",0x156);
    if (unaff_r6 != (ushort *)0x0) {
      if (param_7 == (undefined1 *)0x0) {
        uVar1 = param_5 + 8;
        _rtw_memcpy(unaff_r6,param_3,uVar1);
        *unaff_r6 = *unaff_r6 | 0x4000;
      }
      else {
        _rtw_memcpy(unaff_r6,param_3,param_5);
        *unaff_r6 = *unaff_r6 | 0x4000;
        *(undefined1 *)((int)unaff_r6 + param_5) = param_7[5];
        *(undefined1 *)((int)unaff_r6 + param_5 + 1) = param_7[4];
        *(undefined1 *)((int)unaff_r6 + param_5 + 2) = 0;
        *(byte *)((int)unaff_r6 + param_5 + 3) = param_8 << 6 | 0x20;
        *(undefined1 *)((int)unaff_r6 + param_5 + 4) = param_7[3];
        *(undefined1 *)((int)unaff_r6 + param_5 + 5) = param_7[2];
        *(undefined1 *)((int)unaff_r6 + param_5 + 6) = param_7[1];
        *(undefined1 *)((int)unaff_r6 + param_5 + 7) = *param_7;
        uVar1 = param_5;
      }
      iVar3 = (int)unaff_r6 + param_5 + 8;
      local_5c = param_3 + uVar1;
      _rtw_memset(auStack_46,0,0x1e);
      FUN_00066014(param_1,unaff_r6,(int)unaff_r6 + param_5,auStack_46,&local_58,auStack_53);
      wpa_hexdump(0,"CCMP-256 AAD",auStack_46,local_58);
      wpa_hexdump(0,"CCMP-256 nonce",auStack_53,0xd);
      iVar3 = aes_ccm_ae(param_2,0x20,auStack_53,0x10,local_5c,iVar2,auStack_46,local_58,iVar3,
                         iVar3 + iVar2);
      if (iVar3 < 0) {
        dbg_rtw_mfree(unaff_r6,param_4 + 0x28,1,"ccmp_256_encrypt",0x177);
        unaff_r6 = (ushort *)0x0;
      }
      else {
        wpa_hexdump(0,"CCMP-256 encrypted",param_5 + 8 + (int)unaff_r6,iVar2);
        *param_9 = param_4 + 0x18;
      }
    }
  }
  return unaff_r6;
}
