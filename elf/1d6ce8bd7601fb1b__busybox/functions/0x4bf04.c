// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000489a4、FUN_000489d0、FUN_0004be94、FUN_000974ac、FUN_0008a950，使用字符串 "type: %s: not found"，并访问全局量 LAB_0004bf16，根据条件分支处理。
// 名称：FUN_0004bf04
// 地址：0x4bf04
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bf04(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;

  uVar5 = 0;
LAB_0004bf16:
  do {
    param_1 = param_1 + 1;
    iVar4 = *param_1;
    if (iVar4 == 0) {
      return uVar5;
    }
    piVar1 = (int *)FUN_000489a4(iVar4);
    if (*piVar1 == 0) {
      iVar2 = FUN_000489d0(iVar4);
      if (iVar2 == 0) {
        pcVar3 = (char *)FUN_0004be94(iVar4);
        if (pcVar3 == (char *)0x0) {
          uVar5 = 1;
          FUN_000974ac("type: %s: not found",*param_1);
          goto LAB_0004bf16;
        }
        pcVar6 = pcVar3;
      }
      else {
        pcVar3 = "a shell builtin";
        pcVar6 = (char *)0x0;
      }
    }
    else {
      pcVar6 = (char *)0x0;
      pcVar3 = "a function";
    }
    FUN_0008a950("%s is %s\n",*param_1,pcVar3);
    FUN_0008603c(pcVar6);
  } while( true );
}
