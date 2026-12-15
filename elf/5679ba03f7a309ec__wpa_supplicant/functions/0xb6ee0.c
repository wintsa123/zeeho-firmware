// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、atoi、FUN_000204c8、FUN_0001c8f8、FUN_0001cb9c，操作全局量 LAB_001434f8_1、LAB_00143532_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b6ee0
// 地址：0xb6ee0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6ee0(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;

  pcVar1 = strchr(param_2,0x20);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar1 = '\0';
  pcVar2 = strchr(pcVar1 + 1,0x20);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar7 = pcVar2 + 1;
  *pcVar2 = '\0';
  pcVar2 = (char *)atoi(param_2);
  pcVar1 = (char *)atoi(pcVar1 + 1);
  FUN_000204c8(2,&LAB_001434f8_1,param_1 + 0x50,param_3 + 0x50,pcVar2,pcVar1,pcVar7);
  iVar3 = FUN_0001c8f8(*(undefined4 *)(param_1 + 0xcc),pcVar2);
  if (iVar3 == 0) {
    pcVar7 = pcVar2;
  }
  else {
    iVar4 = FUN_0001c8f8(*(undefined4 *)(param_3 + 0xcc),pcVar1);
    if (iVar4 != 0) {
      __ptr = (void *)FUN_0001cb9c(iVar3,pcVar7);
      if (__ptr != (void *)0x0) {
        uVar5 = FUN_000b6de8(param_3,iVar4,pcVar7,__ptr);
        free(__ptr);
        return uVar5;
      }
      puVar6 = &LAB_00143532_1;
      goto LAB_000b6f56;
    }
    pcVar7 = pcVar1;
  }
  puVar6 = &LAB_0014346e_1;
LAB_000b6f56:
  FUN_000204c8(2,puVar6,pcVar7);
  return 0xffffffff;
}
