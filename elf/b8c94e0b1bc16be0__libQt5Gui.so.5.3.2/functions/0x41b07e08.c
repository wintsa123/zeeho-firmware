// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_create_read_struct、png_set_error_fn、png_create_info_struct、png_set_longjmp_fn、_setjmp，使用字符串 "1.6.37"，并访问全局量 LAB_41b0791c_1，根据条件分支处理。
// 名称：FUN_41b07e08
// 地址：0x41b07e08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b07e08(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  __jmp_buf_tag *__env;
  undefined8 uVar3;

  *(undefined4 *)(param_1 + 0x34) = 3;
  iVar1 = png_create_read_struct("1.6.37",0,0,0,param_1,param_2);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 != 0) {
    png_set_error_fn(iVar1,0,0,&LAB_41b0791c_1);
    uVar3 = png_create_info_struct(*(undefined4 *)(param_1 + 0x18));
    iVar1 = (int)uVar3;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 == 0) {
      iVar2 = 0;
      iVar1 = 0;
    }
    else {
      iVar2 = png_create_info_struct
                        (*(undefined4 *)(param_1 + 0x18),(int)((ulonglong)uVar3 >> 0x20),iVar1);
      *(int *)(param_1 + 0x20) = iVar2;
      iVar1 = 0;
      if (iVar2 != 0) {
        __env = (__jmp_buf_tag *)
                png_set_longjmp_fn(*(undefined4 *)(param_1 + 0x18),longjmp,0x188,param_1,param_1,
                                   longjmp);
        iVar1 = _setjmp(__env);
        if (iVar1 == 0) {
          png_set_read_fn(*(undefined4 *)(param_1 + 0x18),param_1,0x41b07887);
          png_read_info(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
          FUN_41b07ce2(param_1,*(undefined4 *)(param_1 + 0x1c));
          *(undefined4 *)(param_1 + 0x34) = 1;
          return;
        }
        iVar1 = param_1 + 0x20;
      }
      iVar2 = param_1 + 0x1c;
    }
    png_destroy_read_struct(param_1 + 0x18,iVar2,iVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}
