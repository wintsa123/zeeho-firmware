// 功能：实现 BN_GF2m_poly2arr：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000、0xffffffff。
// 名称：BN_GF2m_poly2arr
// 地址：0x21e5d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_GF2m_poly2arr(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;

  iVar4 = param_1[1];
  if (iVar4 == 0) {
    return 0;
  }
  if (iVar4 + -1 < 0) {
    iVar1 = 0;
  }
  else {
    puVar7 = (uint *)*param_1;
    iVar6 = (iVar4 + -1) * 0x20;
    iVar1 = 0;
    puVar5 = puVar7 + iVar4;
    do {
      puVar5 = puVar5 + -1;
      uVar3 = *puVar5;
      if (uVar3 != 0) {
        uVar2 = 0x80000000;
        iVar4 = 0x1f;
        while( true ) {
          uVar3 = uVar3 & uVar2;
          uVar2 = uVar2 >> 1;
          if (uVar3 != 0) {
            if (iVar1 < param_3) {
              *(int *)(param_2 + iVar1 * 4) = iVar4 + iVar6;
            }
            iVar1 = iVar1 + 1;
          }
          bVar8 = iVar4 == 0;
          iVar4 = iVar4 + -1;
          if (bVar8) break;
          uVar3 = *puVar5;
        }
      }
      iVar6 = iVar6 + -0x20;
    } while (puVar5 != puVar7);
  }
  if (iVar1 < param_3) {
    *(undefined4 *)(param_2 + iVar1 * 4) = 0xffffffff;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
