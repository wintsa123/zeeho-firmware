// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002963a、FUN_00053548、FUN_0002a054，使用字符串 "bio_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d94e
// 地址：0x3d94e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d94e(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0002963a(param_1 + 0xb,0xffffffff,0x15,"bio_lib.c",0x75);
    if (iVar1 < 1) {
      if ((param_1[1] != 0) && (iVar1 = (*(code *)param_1[1])(param_1,1,0,0,0,1), iVar1 < 1)) {
        return iVar1;
      }
      FUN_00053548(0,param_1,param_1 + 0xe);
      if ((*param_1 == 0) || (*(int *)(*param_1 + 0x20) == 0)) {
        iVar1 = 1;
      }
      else {
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_0002a054(param_1);
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}
