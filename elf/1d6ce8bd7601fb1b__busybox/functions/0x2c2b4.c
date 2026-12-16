// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fd26、FUN_0009ca14、FUN_0008b934，使用字符串 "IsuSDiadAcjtT"，并访问全局量 DAT_000a2efc，根据条件分支处理。
// 名称：FUN_0002c2b4
// 地址：0x2c2b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002c2b4(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;

  if (param_3 == 0) {
    pcVar4 = "IsuSDiadAcjtT";
    puVar5 = &DAT_000a2efc;
    do {
      if ((*puVar5 & param_2) == 0) {
        cVar2 = '-';
      }
      else {
        cVar2 = *pcVar4;
      }
      FUN_0009fd26(cVar2,param_1);
      pcVar4 = pcVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (*pcVar4 != '\0');
  }
  else {
    bVar1 = true;
    pcVar4 = "Indexed_directory";
    puVar5 = &DAT_000a2efc;
    do {
      if ((*puVar5 & param_2) != 0) {
        if (!bVar1) {
          FUN_0009ca14(&LAB_000a7e46,param_1);
        }
        bVar1 = false;
        FUN_0009ca14(pcVar4,param_1);
      }
      iVar3 = FUN_0008b934(pcVar4);
      pcVar4 = pcVar4 + iVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (*pcVar4 != '\0');
    if (bVar1) {
      FUN_0009ca14("---",param_1);
      return;
    }
  }
  return;
}
