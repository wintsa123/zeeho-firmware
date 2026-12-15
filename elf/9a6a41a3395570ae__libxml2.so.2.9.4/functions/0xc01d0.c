// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufAdd、xmlStrlen、xmlBufAttrSerializeTxtContent，操作全局量 DAT_000c4080、DAT_000e1658，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c01d0
// 地址：0xc01d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000c01d0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0xc);
  do {
    if (iVar2 == 0) {
      return;
    }
    while (*(int *)(iVar2 + 4) != 3) {
      if (*(int *)(iVar2 + 4) == 5) {
        xmlBufAdd(*param_1,&DAT_000c4080,1);
        uVar3 = *(undefined4 *)(iVar2 + 8);
        uVar4 = *param_1;
        uVar1 = xmlStrlen(uVar3);
        xmlBufAdd(uVar4,uVar3,uVar1);
        xmlBufAdd(*param_1,&DAT_000e1658,1);
      }
      iVar2 = *(int *)(iVar2 + 0x18);
      if (iVar2 == 0) {
        return;
      }
    }
    xmlBufAttrSerializeTxtContent
              (*param_1,*(undefined4 *)(param_2 + 0x20),param_2,*(undefined4 *)(iVar2 + 0x28));
    iVar2 = *(int *)(iVar2 + 0x18);
  } while( true );
}
