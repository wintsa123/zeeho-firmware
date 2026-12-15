// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_001af08c、FUN_001a0fa8、strchr、__rawmemchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a6544
// 地址：0x1a6544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a6544(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  uint uVar5;

  sVar2 = strlen(param_2);
  iVar3 = FUN_001af08c(param_1,param_2,sVar2);
  if (iVar3 != 0) {
    __s = (char *)(param_1 + sVar2);
    cVar1 = *(char *)(param_1 + sVar2);
    while (cVar1 != '\0') {
      iVar3 = FUN_001a0fa8();
      if (iVar3 == 0) {
        pcVar4 = strchr(__s,0xd);
        goto joined_r0x001a65a0;
      }
      __s = __s + 1;
      cVar1 = *__s;
    }
    pcVar4 = strchr(__s,0xd);
joined_r0x001a65a0:
    if ((pcVar4 == (char *)0x0) && (pcVar4 = strchr(__s,10), pcVar4 == (char *)0x0)) {
      pcVar4 = (char *)__rawmemchr(__s,0);
    }
    uVar5 = (int)pcVar4 - (int)__s;
    sVar2 = strlen(param_3);
    while (sVar2 <= uVar5) {
      uVar5 = uVar5 - 1;
      iVar3 = FUN_001af08c(__s,param_3,sVar2);
      __s = __s + 1;
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
  return 0;
}
