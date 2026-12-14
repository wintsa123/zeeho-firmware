// 功能：实现 gzdirect：处理相关业务逻辑；调用 FUN_4215c0f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzdirect
// 地址：0x4215cb18
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gzdirect(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (((param_1[4] == 0x1c4f) && (param_1[0xc] == 0)) && (*param_1 == 0)) {
      FUN_4215c0f8();
    }
    iVar1 = param_1[0xb];
  }
  return iVar1;
}
