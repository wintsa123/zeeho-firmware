// 功能：实现 __isoc99_vfscanf：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00064aa0，使用字符串 "__isoc99_vfscanf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__isoc99_vfscanf
// 地址：0x65804
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __isoc99_vfscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *local_20;
  undefined4 local_1c;

  local_20 = "__isoc99_vfscanf";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    local_1c = param_3;
    iVar1 = (*DAT_0015b270)(param_1,param_2,param_3);
    if (0 < iVar1) {
      FUN_00064aa0(&local_20,iVar1,0,param_2,local_1c);
      return iVar1;
    }
  }
  else {
    iVar1 = (*DAT_0015b270)();
  }
  return iVar1;
}
