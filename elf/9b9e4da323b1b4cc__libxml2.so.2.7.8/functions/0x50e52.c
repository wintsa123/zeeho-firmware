// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow，操作全局量 LAB_00050e9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050e52
// 地址：0x50e52
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00050e52(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x24);
    pbVar2 = *(byte **)(iVar1 + 0x10);
    uVar3 = (uint)*pbVar2;
    if (uVar3 == 0x20) {
LAB_00050e9c:
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    }
    else {
      if (1 < uVar3 - 9) {
        if (uVar3 != 0xd) {
          return iVar4;
        }
        goto LAB_00050e9c;
      }
      if (uVar3 != 10) goto LAB_00050e9c;
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      *(undefined4 *)(iVar1 + 0x20) = 1;
    }
    *(byte **)(iVar1 + 0x10) = pbVar2 + 1;
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    if (pbVar2[1] == 0) {
      xmlParserInputGrow(iVar1,0xfa);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
