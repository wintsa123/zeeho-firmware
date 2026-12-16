// 功能：实现 bn_cmp_words：处理相关业务逻辑；操作全局量 LAB_001c1a62，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：bn_cmp_words
// 地址：0x1c1a10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 bn_cmp_words(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  if (param_3 == 0) {
    return 0;
  }
  uVar7 = *(uint *)(param_1 + (param_3 + 0x3fffffff) * 4);
  uVar5 = *(uint *)(param_2 + (param_3 + 0x3fffffff) * 4);
  if (uVar7 == uVar5) {
    iVar6 = param_3 + -2;
    if (iVar6 < 0) {
LAB_001c1a62:
      uVar1 = 0;
    }
    else {
      uVar7 = *(uint *)(param_1 + iVar6 * 4);
      uVar5 = *(uint *)(param_2 + iVar6 * 4);
      if (uVar5 == uVar7) {
        iVar3 = (param_3 + 0x3ffffffe) * 4;
        puVar2 = (uint *)(param_1 + iVar3);
        puVar4 = (uint *)(iVar3 + param_2);
        do {
          bVar8 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          if (bVar8) goto LAB_001c1a62;
          puVar2 = puVar2 + -1;
          uVar7 = *puVar2;
          puVar4 = puVar4 + -1;
          uVar5 = *puVar4;
        } while (uVar7 == uVar5);
      }
      if (uVar5 < uVar7) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0xffffffff;
      }
    }
  }
  else if (uVar5 < uVar7) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
