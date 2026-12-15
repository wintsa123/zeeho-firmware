// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049cb8
// 地址：0x49cb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00049cb8(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      (*xmlFree)();
    }
    *param_1 = 0;
    if (param_1[3] != 0) {
      (*xmlFree)();
    }
    param_1[3] = 0;
    if (param_1[4] != 0) {
      (*xmlFree)();
    }
    param_1[4] = 0;
    if (param_1[6] != 0) {
      (*xmlFree)();
    }
    param_1[6] = 0;
    if (param_1[8] != 0) {
      (*xmlFree)();
    }
    param_1[8] = 0;
    if (param_1[1] != 0) {
      (*xmlFree)();
    }
    param_1[1] = 0;
    if (param_1[2] != 0) {
      (*xmlFree)();
    }
    param_1[2] = 0;
    if (param_1[7] != 0) {
      (*xmlFree)();
    }
    param_1[7] = 0;
    if (param_1[10] != 0) {
      (*xmlFree)();
    }
    param_1[10] = 0;
  }
  return;
}
