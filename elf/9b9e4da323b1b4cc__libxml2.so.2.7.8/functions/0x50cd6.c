// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDictLookup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050cd6
// 地址：0x50cd6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00050cd6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte local_7c [104];

  iVar7 = *(int *)(param_1 + 0x24);
  uVar5 = (uint)*(byte *)(*(int *)(iVar7 + 0x10) + 1);
  if ((((uVar5 & 0xffffffdf) - 0x41 < 0x1a) || (uVar5 == 0x5f)) || (uVar5 == 0x3a)) {
    iVar2 = 0;
    pbVar6 = local_7c;
    do {
      iVar3 = iVar2 + 1;
      bVar4 = *(byte *)(*(int *)(iVar7 + 0x10) + iVar3);
      uVar5 = (uint)bVar4;
      if (uVar5 - 0x41 < 0x1a) {
        bVar4 = bVar4 + 0x20;
      }
      else if (((0x19 < uVar5 - 0x61) && (10 < uVar5 - 0x30)) &&
              ((uVar5 != 0x2d && (uVar5 != 0x5f)))) {
        iVar3 = iVar2;
        break;
      }
      *pbVar6 = bVar4;
      pbVar6 = pbVar6 + 1;
      iVar2 = iVar3;
    } while (iVar3 != 100);
    uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),local_7c,iVar3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
