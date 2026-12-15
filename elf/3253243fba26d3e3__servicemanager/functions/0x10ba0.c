// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ioctl、__errno_location、strerror、fprintf、failed，使用字符串 "binder: ioctl failed (%s) "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010ba0
// 地址：0x10ba0
// 组件：servicemanager
// 反编译器：Ghidra 12.2

undefined4
FUN_00010ba0(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  uint uVar3;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  uint local_d4;
  undefined1 *local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b0;
  int local_ac;
  int iStack_a8;
  int local_a4;
  undefined1 auStack_a0 [128];

  uVar3 = param_2[6];
  if ((uVar3 & 2) == 0) {
    iStack_a8 = param_2[4];
    local_cc = 0x40286300;
    local_a4 = param_2[5];
    local_c0 = param_5;
    local_b0 = *param_2 - iStack_a8;
    local_ac = param_2[1] - local_a4;
    local_e4 = 0x2c;
    local_dc = &local_cc;
    uStack_e0 = 0;
    uStack_bc = 0;
    uStack_c8 = param_4;
    do {
      local_d8 = 0x80;
      local_d4 = uVar3 & 2;
      local_d0 = auStack_a0;
      iVar1 = ioctl(*param_1,0xc0186201,&local_e4);
      param0 = stderr;
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        param2 = strerror(*piVar2);
        fprintf(param0,"binder: ioctl failed (%s)\n",param2);
        break;
      }
      iVar1 = FUN_00010a98(param_1,param_3,auStack_a0,local_d4,0);
      if (iVar1 == 0) {
        return 0;
      }
    } while (-1 < iVar1);
  }
  else {
    fputs("binder: txn buffer overflow\n",stderr);
  }
  *param_3 = 0;
  param_3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[4] = 0;
  param_3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[6] = 4;
  return 0xffffffff;
}
