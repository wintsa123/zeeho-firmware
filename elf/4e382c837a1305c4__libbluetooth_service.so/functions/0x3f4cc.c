// 功能：实现 BTPhone_getCallNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BTPhone_getCallNumber
// 地址：0x3f4cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_getCallNumber(btphone_ctrl_t*) */

int * BTPhone_getCallNumber(btphone_ctrl_t *param_1)

{
  int *piVar1;

  if (param_1 == (btphone_ctrl_t *)0x0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (*piVar1 == -1) {
    if (piVar1[0x26] == -1) {
      return (int *)0x0;
    }
    piVar1 = piVar1 + 0x26;
  }
  return piVar1 + 6;
}
