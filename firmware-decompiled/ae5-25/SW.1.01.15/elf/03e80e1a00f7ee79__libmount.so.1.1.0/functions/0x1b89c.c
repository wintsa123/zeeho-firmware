// 功能：实现 mnt_reset_iter：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：mnt_reset_iter
// 地址：0x1b89c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_reset_iter(undefined8 *param_1,int param_2)

{
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 1);
  }
  *param_1 = 0;
  *(undefined8 *)((int)param_1 + 4) = 0;
  *(int *)(param_1 + 1) = param_2;
  return;
}
