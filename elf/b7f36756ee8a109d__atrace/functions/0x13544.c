// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00013240、FUN_000133a8、FUN_000134b0、strdup、strtok，使用字符串 "current_tracer"，并访问全局量 DAT_0001407e，根据条件分支处理。
// 名称：FUN_00013544
// 地址：0x13544
// 组件：atrace
// 反编译器：Ghidra 12.2

uint FUN_00013544(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *__s;
  char *pcVar8;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar1 = FUN_00013240("current_tracer");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_000133a8("current_tracer",&DAT_0001407e);
    }
    iVar1 = FUN_00013240("set_ftrace_filter");
    if (iVar1 != 0) {
      uVar3 = FUN_000134b0("set_ftrace_filter");
      uVar2 = uVar3 & uVar2 & 0xff;
    }
  }
  else {
    uVar3 = FUN_000133a8("current_tracer","function_graph",param_3,*param_1,param_4);
    uVar4 = FUN_000133a8("options/funcgraph-abstime",&DAT_0001443b);
    uVar5 = FUN_000133a8("options/funcgraph-cpu",&DAT_0001443b);
    uVar6 = FUN_000133a8("options/funcgraph-proc",&DAT_0001443b);
    uVar7 = FUN_000133a8("options/funcgraph-flat",&DAT_0001443b);
    uVar2 = FUN_000134b0("set_ftrace_filter");
    uVar2 = uVar3 & uVar4 & 0xff & uVar5 & uVar6 & uVar7 & uVar2;
    __s = strdup(param_1);
    pcVar8 = strtok(__s,",");
    while (pcVar8 != (char *)0x0) {
      uVar3 = FUN_000132d4("set_ftrace_filter",pcVar8,0x401);
      uVar2 = uVar3 & uVar2;
      pcVar8 = strtok((char *)0x0,",");
    }
    free(__s);
  }
  return uVar2;
}
