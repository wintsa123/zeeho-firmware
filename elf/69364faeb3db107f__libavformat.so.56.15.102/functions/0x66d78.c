// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、strcspn，使用字符串 "[%lld][%lld]%c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066d78
// 地址：0x66d78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00066d78(int param_1)

{
  int iVar1;
  size_t sVar2;
  char cVar3;
  char *pcVar4;
  char *__s;
  int iVar5;
  bool bVar6;
  undefined1 *puVar7;
  undefined1 uStack_39;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];

  __s = *(char **)(param_1 + 4);
  iVar5 = 2;
  pcVar4 = __s + *(int *)(param_1 + 8);
  while( true ) {
    puVar7 = &uStack_39;
    iVar1 = __isoc99_sscanf(__s,"[%lld][%lld]%c",auStack_38,auStack_30,&uStack_39);
    if ((iVar1 != 3) &&
       (iVar1 = __isoc99_sscanf(__s,"[%lld][]%c",auStack_38,&uStack_39,puVar7), iVar1 != 2)) {
      return 0;
    }
    sVar2 = strcspn(__s,"\r\n");
    cVar3 = __s[sVar2];
    if (cVar3 == '\r') {
      cVar3 = __s[sVar2 + 1];
      sVar2 = sVar2 + 1;
    }
    if (cVar3 == '\n') {
      sVar2 = sVar2 + 1;
    }
    __s = __s + sVar2;
    if (pcVar4 <= __s) break;
    bVar6 = iVar5 == 1;
    iVar5 = 1;
    if (bVar6) {
      return 100;
    }
  }
  return 0;
}
