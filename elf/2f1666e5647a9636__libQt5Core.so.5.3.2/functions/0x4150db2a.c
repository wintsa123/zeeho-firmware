// 功能：实现 midRef：处理相关业务逻辑；调用 QString::midRef，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：midRef
// 地址：0x4150db2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::midRef(int, int) const */

void QString::midRef(int param_1,int param_2)

{
  int in_r2;
  uint in_r3;
  int iVar1;

  iVar1 = *(int *)(*(int *)param_2 + 4);
  if (iVar1 < in_r2) {
    in_r3 = 0;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    if (in_r2 < 0) {
      if (((int)in_r3 < 0) || (in_r3 = in_r3 + in_r2, iVar1 <= (int)in_r3)) {
        *(int *)param_1 = param_2;
        *(undefined4 *)(param_1 + 4) = 0;
        *(int *)(param_1 + 8) = iVar1;
        return;
      }
      in_r2 = 0;
      if ((int)in_r3 < 1) {
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
        return;
      }
    }
    else if ((uint)(iVar1 - in_r2) <= in_r3) {
      in_r3 = iVar1 - in_r2;
    }
    *(int *)param_1 = param_2;
    *(int *)(param_1 + 4) = in_r2;
  }
  *(uint *)(param_1 + 8) = in_r3;
  return;
}
