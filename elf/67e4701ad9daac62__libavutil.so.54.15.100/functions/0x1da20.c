// 功能：实现 av_display_matrix_flip：处理相关业务逻辑；操作全局量 LAB_0001da3c，根据条件分支处理，读写参数对象字段。
// 名称：av_display_matrix_flip
// 地址：0x1da20
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_display_matrix_flip(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_1c;

  if (param_2 == 0) {
    iVar2 = 1;
    local_1c = 1;
    if (param_3 == 0) {
      return;
    }
  }
  else {
    iVar2 = -1;
    local_1c = -1;
    if (param_3 == 0) {
      iVar1 = 1;
      goto LAB_0001da3c;
    }
  }
  iVar1 = -1;
LAB_0001da3c:
  *param_1 = iVar2 * *param_1;
  param_1[1] = iVar1 * param_1[1];
  param_1[4] = iVar1 * param_1[4];
  param_1[7] = iVar1 * param_1[7];
  param_1[2] = param_1[2];
  param_1[5] = param_1[5];
  param_1[8] = param_1[8];
  param_1[3] = local_1c * param_1[3];
  param_1[6] = local_1c * param_1[6];
  return;
}
