// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、free、FUN_000204c8、FUN_000202dc、strdup，使用字符串 "Do not allow key_data field to be exposed"，并访问全局量 DAT_000ef03c，根据条件分支处理。
// 名称：FUN_0001cbfc
// 地址：0x1cbfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001cbfc(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    iVar3 = 0;
    do {
      iVar1 = strcmp(param_2,(char *)(&DAT_000ef03c)[iVar3 * 8]);
      if (iVar1 == 0) {
        pcVar2 = (char *)(*(code *)(&DAT_000ef044)[iVar3 * 8])(&DAT_000ef03c + iVar3 * 8,param_1);
        if ((&DAT_000ef058)[iVar3 * 8] == 0) {
          return pcVar2;
        }
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
          free(pcVar2);
          return (char *)0x0;
        }
        FUN_000204c8(2,"Do not allow key_data field to be exposed");
        FUN_000202dc(pcVar2);
        pcVar2 = strdup((char *)((int)&DAT_0010bf59 + 1));
        return pcVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x96);
  }
  return (char *)0x0;
}
