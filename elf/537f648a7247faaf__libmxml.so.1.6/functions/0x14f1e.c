// 功能：实现 mxmlSetReal：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：mxmlSetReal
// 地址：0x14f1e
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetReal(int *param_1)

{
  int *piVar1;
  undefined8 in_d0;

  if (param_1 != (int *)0x0) {
    if (((*param_1 == 0) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) && (*piVar1 == 3)) {
      param_1 = piVar1;
    }
    if (*param_1 == 3) {
      *(undefined8 *)(param_1 + 6) = in_d0;
      return 0;
    }
  }
  return 0xffffffff;
}
