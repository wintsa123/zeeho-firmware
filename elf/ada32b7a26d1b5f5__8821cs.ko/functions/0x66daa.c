// 功能：实现 aes_siv_encrypt：转换、编码或序列化数据；调用 FUN_00066c10、_rtw_memcpy、aes_ctr_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：aes_siv_encrypt
// 地址：0x66daa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
aes_siv_encrypt(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
               undefined4 *param_6,int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_60 [8];
  byte local_58;
  byte local_54;
  undefined4 auStack_50 [6];
  undefined4 auStack_38 [6];

  if (param_5 < 6) {
    if ((param_2 & 0xffffffef) == 0x20 || param_2 == 0x40) {
      param_2 = param_2 >> 1;
      if (param_5 != 0) {
        puVar6 = (undefined4 *)(param_7 + -4);
        puVar3 = param_6;
        puVar5 = auStack_50;
        puVar7 = auStack_38;
        do {
          puVar4 = puVar3 + 1;
          *puVar7 = *puVar3;
          puVar6 = puVar6 + 1;
          *puVar5 = *puVar6;
          puVar3 = puVar4;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        } while (puVar4 != param_6 + param_5);
      }
      auStack_38[param_5] = param_3;
      auStack_50[param_5] = param_4;
      iVar1 = FUN_00066c10(param_1,param_2,param_5 + 1,auStack_38,auStack_50,auStack_60);
      if (iVar1 == 0) {
        _rtw_memcpy(param_8,auStack_60,0x10);
        _rtw_memcpy(param_8 + 0x10,param_3,param_4);
        local_58 = local_58 & 0x7f;
        local_54 = local_54 & 0x7f;
        uVar2 = aes_ctr_encrypt(param_1 + param_2,param_2,auStack_60,param_8 + 0x10,param_4);
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
