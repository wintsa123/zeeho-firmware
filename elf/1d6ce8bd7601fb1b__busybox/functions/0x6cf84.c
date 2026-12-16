// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097164、FUN_000986b4、FUN_0008ba98、FUN_0009c602、FUN_0008603c，使用字符串 "\r "，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0006cf84
// 地址：0x6cf84
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cf84(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = (int *)*param_2;
  iVar6 = (int)(piVar5 + 1) + *piVar5;
  iVar1 = FUN_00097164(param_1,iVar6,0x3b - *piVar5,param_4,param_4);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 == 0xb) {
      return 0;
    }
  }
  else {
    iVar4 = *piVar5;
    *piVar5 = iVar4 + iVar1;
    *(undefined1 *)((int)piVar5 + iVar4 + iVar1 + 4) = 0;
    puVar3 = (undefined1 *)FUN_0008ba98(iVar6,"\r\n");
    if (puVar3 == (undefined1 *)0x0) {
      if (iVar1 != 0) {
        return 0;
      }
    }
    else {
      *puVar3 = 0;
    }
    if (param_1 == 0) {
      param_1 = 1;
    }
    FUN_0009c602(param_1,"%s : USERID : UNIX : %s\r\n",piVar5 + 1,&DAT_000d9228);
  }
  FUN_0008603c(piVar5);
  return 1;
}
