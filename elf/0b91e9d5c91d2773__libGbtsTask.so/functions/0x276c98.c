// 功能：实现 FLOW_FindLastTransmitted：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FLOW_FindLastTransmitted
// 地址：0x276c98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00276cec) */

void FLOW_FindLastTransmitted(int param_1)

{
  byte bVar1;
  int *piVar2;

  if ((*(int *)(param_1 + 0x1c) == 0) || (*(short *)(param_1 + 0x34) == 0)) {
    bVar1 = *(char *)(param_1 + 0x48) + 0x3fU & 0x3f;
    for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(byte *)((int)piVar2 + 0xd) == bVar1) {
        return;
      }
    }
    for (piVar2 = *(int **)(param_1 + 0x24);
        (piVar2 != (int *)0x0 && (*(byte *)((int)piVar2 + 0xd) != bVar1)); piVar2 = (int *)*piVar2)
    {
    }
  }
  return;
}
