// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030674、_setjmp、FUN_00011758、FUN_0004a188、free，操作全局量 DAT_0006229c、LAB_0003ef78_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f0bc
// 地址：0x3f0bc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003f0bc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *local_20;
  undefined4 auStack_1c [2];

  local_20 = &DAT_0006229c;
  auStack_1c[0] = 1;
  uVar1 = FUN_00030674(param_1 + 0xd2);
  param_1[0xd2] = 0x3f155;
  param_1[0xd4] = &LAB_0003ef78_1;
  param_1[0x156] = param_1[0xd3];
  param_1[0xd3] = &LAB_0003ef88_1;
  *param_1 = uVar1;
  iVar2 = _setjmp((__jmp_buf_tag *)(param_1 + 0xf4));
  if (iVar2 == 0) {
    FUN_00011758(param_1,0x3e,0x178);
    FUN_0004a188(param_1,&local_20,auStack_1c,0);
    param_1[0x158] = param_1[0x158] | 1;
  }
  else if (param_1 != (undefined4 *)0x0) {
    free(param_1);
    return (undefined4 *)0x0;
  }
  return param_1;
}
