// 功能：实现 child：处理相关业务逻辑；调用 QPersistentModelIndex::child，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：child
// 地址：0x4157ccca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::child(int, int) const */

int QPersistentModelIndex::child(int param_1,int param_2)

{
  int *piVar1;

  if (*(int *)param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    piVar1 = *(int **)(*(int *)param_2 + 0xc);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
    else {
      (**(code **)(*piVar1 + 0x30))();
    }
  }
  return param_1;
}
