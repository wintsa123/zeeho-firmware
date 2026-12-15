// 功能：实现 ccmp_encrypt_pv1：转换、编码或序列化数据；调用 dbg_rtw_malloc、_rtw_memcpy、_rtw_memset、wpa_hexdump、aes_ccm_ae，使用字符串 "ccmp_encrypt_pv1"，根据条件分支处理，读写参数对象字段。
// 名称：ccmp_encrypt_pv1
// 地址：0x663dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

ushort * ccmp_encrypt_pv1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                         int param_5,uint param_6,uint param_7,undefined1 *param_8,
                         undefined4 param_9,int *param_10)

{
  uint uVar1;
  ushort *puVar2;
  ushort *unaff_r4;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined1 local_4d;
  undefined1 auStack_4c [6];
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  byte local_3f;
  undefined1 auStack_3e [6];
  undefined1 auStack_38 [6];
  byte local_32;
  undefined1 local_31;
  undefined1 auStack_30 [6];
  undefined1 auStack_2a [6];

  bVar7 = param_6 < param_7;
  bVar6 = param_6 == param_7;
  if (!bVar7) {
    bVar6 = param_7 == 0xb;
  }
  if ((bVar7 || param_7 < 0xb) || bVar6) {
    unaff_r4 = (ushort *)0x0;
  }
  if ((!bVar7 && param_7 >= 0xb) && !bVar6) {
    unaff_r4 = (ushort *)dbg_rtw_malloc(param_6 + 0x18,1,"ccmp_encrypt_pv1",0x105);
    if (unaff_r4 != (ushort *)0x0) {
      _rtw_memcpy(unaff_r4,param_5,param_7);
      *unaff_r4 = *unaff_r4 | 0x1000;
      _rtw_memset(&local_40,0,0x18);
      local_4d = 0x20;
      uVar3 = ((byte)*unaff_r4 & 0x1f) >> 2;
      if (uVar3 == 1) {
        local_4d = 0x30;
        uVar3 = *unaff_r4 & 0x13ff;
        local_3f = (byte)(uVar3 >> 8) | 0x10;
        local_40 = (undefined1)uVar3;
        puVar4 = auStack_3e;
      }
      else {
        uVar1 = *unaff_r4 & 0x13ff;
        local_3f = (byte)(uVar1 >> 8) | 0x10;
        local_40 = (undefined1)uVar1;
        if (uVar3 == 3 || uVar3 == 0) {
          _rtw_memcpy(auStack_3e,param_2,6);
          _rtw_memcpy(auStack_38,param_3,6);
          puVar2 = unaff_r4 + 5;
          if (uVar3 != 0) {
            puVar2 = unaff_r4 + 7;
          }
          local_32 = (byte)*puVar2 & 0xf;
          local_31 = 0;
          puVar4 = auStack_30;
          if (param_4 != 0) {
            _rtw_memcpy(auStack_30,param_4,6);
            puVar4 = auStack_2a;
          }
        }
        else {
          puVar4 = auStack_3e;
        }
      }
      iVar5 = (int)puVar4 - (int)&local_40;
      _rtw_memcpy(auStack_4c,param_3,6);
      local_46 = param_8[5];
      local_45 = param_8[4];
      local_44 = param_8[3];
      local_43 = param_8[2];
      local_42 = param_8[1];
      local_41 = *param_8;
      wpa_hexdump(0,"CCMP AAD",&local_40,iVar5);
      wpa_hexdump(0,"CCMP nonce",&local_4d,0xd);
      iVar5 = aes_ccm_ae(param_1,0x10,&local_4d,8,param_7 + param_5,param_6 - param_7,&local_40,
                         iVar5,(int)unaff_r4 + param_7,(int)unaff_r4 + param_6);
      if (iVar5 < 0) {
        dbg_rtw_mfree(unaff_r4,param_6 + 0x18,1,"ccmp_encrypt_pv1",0x115);
        unaff_r4 = (ushort *)0x0;
      }
      else {
        wpa_hexdump(0,"CCMP encrypted",(int)unaff_r4 + param_7,param_6 - param_7);
        *param_10 = param_6 + 8;
      }
    }
  }
  return unaff_r4;
}
