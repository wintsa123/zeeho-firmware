// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198734a、FUN_41987572，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41987588
// 地址：0x41987588
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41987588(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_4198734a(param_2,param_3,0);
    if (*param_2 != *piVar1) {
      FUN_41987572(param_1,*piVar1 + 0xc);
      return param_1;
    }
  }
  *param_1 = &QHashData::shared_null;
  param_1[1] = &QHashData::shared_null;
  return param_1;
}
