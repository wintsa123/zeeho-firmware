// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlMalloc failed ! "，并访问全局量 LAB_0008ee3a，根据条件分支处理。
// 名称：FUN_0008ee00
// 地址：0x8ee00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0008ee00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 extraout_r2;
  code *pcVar4;

  if (*(int *)(param_1 + 100) < 1) {
    *(undefined4 *)(param_1 + 100) = 10;
    iVar1 = (*xmlMalloc)(0x28);
    *(int *)(param_1 + 0x68) = iVar1;
    param_3 = extraout_r2;
    if (iVar1 != 0) goto LAB_0008ee3a;
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    pcVar3 = "xmlMalloc failed !\n";
LAB_0008ee32:
    iVar1 = 0;
    (*pcVar4)(*puVar2,pcVar3);
  }
  else {
LAB_0008ee3a:
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 <= *(int *)(param_1 + 0x60)) {
      *(int *)(param_1 + 100) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x68),iVar1 << 3,param_3,xmlRealloc,param_4);
      *(int *)(param_1 + 0x68) = iVar1;
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar4 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        pcVar3 = "xmlRealloc failed !\n";
        goto LAB_0008ee32;
      }
    }
    iVar1 = *(int *)(param_1 + 0x60);
    *(undefined4 *)(*(int *)(param_1 + 0x68) + iVar1 * 4) = param_2;
    *(undefined4 *)(param_1 + 0x5c) = param_2;
    *(int *)(param_1 + 0x60) = iVar1 + 1;
  }
  return iVar1;
}
