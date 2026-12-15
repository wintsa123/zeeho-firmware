// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、atoi、FUN_0005750c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b54be
// 地址：0xb54be
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b54be(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if (*param_2 == '\0') {
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    pcVar3 = strchr(param_2,0x20);
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    *pcVar3 = '\0';
    iVar4 = atoi(param_2);
    iVar5 = atoi(pcVar3 + 1);
  }
  if ((*(int *)(*param_1 + 0x90) == 0) && (iVar1 = *(int *)(*param_1 + 0x60), iVar1 != 0)) {
    uVar2 = FUN_0005750c(iVar1,iVar4,iVar5);
    return uVar2;
  }
  return 0xffffffff;
}
