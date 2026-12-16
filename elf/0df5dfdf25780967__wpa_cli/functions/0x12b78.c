// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016a0c、FUN_00015138、strchr、FUN_00016b6c，使用字符串 "LIST_NETWORKS"，并访问全局量 PTR_LOOP_00032178，根据条件分支处理。
// 名称：FUN_00012b78
// 地址：0x12b78
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00012b78(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  int local_101c;
  char acStack_1018 [4096];

  __s = acStack_1018;
  local_101c = 0x1000;
  FUN_00016a0c(&PTR_LOOP_00032178);
  if (param_1 != 0) {
    iVar2 = FUN_00015138(param_1,"LIST_NETWORKS",0xd,acStack_1018,&local_101c,0);
    if (-1 < iVar2) {
      bVar1 = true;
      acStack_1018[local_101c] = '\0';
      while (pcVar3 = strchr(__s,10), pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
        if (!bVar1) {
          FUN_00016b6c(&PTR_LOOP_00032178,__s,9);
        }
        __s = pcVar3 + 1;
        bVar1 = false;
      }
    }
  }
  return;
}
