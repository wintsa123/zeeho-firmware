// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_next_error_library、ERR_put_error、FUN_00011678，使用字符串 "e_atalla.c"，并访问全局量 DAT_0001a44c，根据条件分支处理。
// 名称：FUN_00011a38
// 地址：0x11a38
// 组件：libatalla.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011a38(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_0001a44c == 0) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001a448,0x68,0x69,"e_atalla.c",0x215);
    uVar1 = 0;
  }
  else {
    if ((*(int *)(param_3 + 0x18) == 0) || (*(int *)(param_3 + 0x10) == 0)) {
      if (DAT_0001a448 == 0) {
        DAT_0001a448 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001a448,0x68,0x68,"e_atalla.c",0x21a);
      return 0;
    }
    uVar1 = FUN_00011678(param_1,param_2,*(int *)(param_3 + 0x18),*(int *)(param_3 + 0x10),param_4);
  }
  return uVar1;
}
