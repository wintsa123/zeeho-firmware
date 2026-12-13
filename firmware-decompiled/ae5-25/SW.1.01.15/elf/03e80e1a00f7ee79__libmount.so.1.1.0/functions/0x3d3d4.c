// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// 名称：FUN_0003d3d4
// 地址：0x3d3d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003d3d4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  undefined4 *puVar1;
  int iVar2;
  __pid_t param2;
  undefined4 *puVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  puVar1 = calloc(1,0x101c);
  param0 = stderr;
  puVar3 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    if (DAT_00058af8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cd90(puVar1,"alloc");
    }
    puVar1[2] = 1;
    *puVar1 = 0xffffffff;
    if (param_1 != (char *)0x0) {
      iVar2 = vasprintf((char **)(puVar1 + 1),param_1,&uStack_c);
      if ((iVar2 < 0) || (puVar1[1] == 0)) {
        puVar3 = (undefined4 *)0x0;
        FUN_0003d334(puVar1);
      }
    }
  }
  return puVar3;
}
