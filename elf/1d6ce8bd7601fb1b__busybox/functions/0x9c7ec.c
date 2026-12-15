// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c7ec
// 地址：0x9c7ec
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009c7ec(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;

  iVar3 = param_1[5];
  iVar1 = param_1[7];
  puVar5 = (uint *)param_1[0x15];
  uVar6 = iVar3 - iVar1;
  if (uVar6 != 0) {
    param_1[5] = iVar1;
    uVar4 = FUN_0009c7ec(param_1,iVar1,uVar6,iVar3,param_4);
    if (uVar4 < uVar6) {
      return 0;
    }
  }
  if (puVar5[4] == 0x61) {
    *puVar5 = puVar5[1];
  }
  uVar6 = puVar5[2] - *puVar5;
  if (param_3 <= uVar6) {
    uVar6 = param_3;
  }
  FUN_0009d99a(*puVar5 + puVar5[3],param_2,uVar6);
  uVar4 = *puVar5 + uVar6;
  *puVar5 = uVar4;
  if (puVar5[1] < uVar4) {
    uVar2 = puVar5[2];
    puVar5[1] = uVar4;
    if (uVar4 < uVar2) {
      *(undefined1 *)(puVar5[3] + uVar4) = 0;
    }
    else if ((*param_1 << 0x1d < 0) && (uVar2 != 0)) {
      *(undefined1 *)(puVar5[3] + uVar2 + -1) = 0;
    }
  }
  return uVar6;
}
