// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005b4b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005b5e4
// 地址：0x5b5e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0005b5e4(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = *(int *)(param_1 + 0x1c4);
  iVar3 = *(int *)(param_1 + 0x1c8);
  if (iVar5 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x1cc);
  }
  else {
    if (iVar3 == 0) {
      iVar3 = 200;
      iVar5 = 10;
    }
    else {
      iVar5 = iVar3 * 2;
      iVar3 = iVar3 * 0x28;
    }
    *(int *)(param_1 + 0x1c8) = iVar5;
    iVar3 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x1cc),iVar3,&__DT_PLTGOT,xmlRealloc,param_4);
    *(int *)(param_1 + 0x1cc) = iVar3;
    if (iVar3 == 0) {
      FUN_0005b4b8(param_1,0);
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x1c4);
  }
  puVar6 = (undefined4 *)(iVar5 * 0x14 + iVar3);
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar4 = param_2[3];
  *puVar6 = *param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar4;
  puVar6[4] = param_2[4];
  *(undefined4 **)(param_1 + 0x1c0) = puVar6;
  *(int *)(param_1 + 0x1c4) = iVar5 + 1;
  return iVar5;
}
