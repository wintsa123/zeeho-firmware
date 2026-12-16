// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00038f9c、free、fclose，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_000398f0
// 地址：0x398f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000398f0(int param_1)

{
  undefined4 uVar1;
  FILE *param0;
  __pid_t param2;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058af4 << 0x1c < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","ITER");
    FUN_00038f9c((undefined4 *)(param_1 + 400),"de-initialize");
  }
  free(*(void **)(param_1 + 0x19c));
  if (*(FILE **)(param_1 + 400) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 400));
  }
  if (*(DIR **)(param_1 + 0x194) != (DIR *)0x0) {
    closedir(*(DIR **)(param_1 + 0x194));
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = uVar1;
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = uVar1;
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  return 0;
}
