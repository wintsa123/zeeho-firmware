// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "BC_2.28"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c6dc
// 地址：0x9c6dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

bool FUN_0009c6dc(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;

  iVar2 = *(int *)(param_1 + 8);
  pcVar3 = *(char **)(iVar2 + 0x30);
  if (pcVar3 == (char *)0x0) {
    return *(int *)(iVar2 + 8) == 2;
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 == 1) {
    if (*(int *)(iVar2 + 0x1a8) == 0) {
      bVar4 = "BC_2.28" < pcVar3;
      if (pcVar3 != "C_2.28") {
        bVar4 = pcVar3 != "";
      }
      if (!bVar4 || (pcVar3 == "C_2.28" || pcVar3 == "LIBAVCODEC_56")) {
        return false;
      }
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x38);
    if ((iVar1 < 0) || (*(int *)(iVar2 + 0x1a4) != -1)) {
      if (*(int *)(iVar2 + 0x19c) == 0) {
        return false;
      }
      if (*(int *)(iVar2 + 0x1a0) == 0) {
        return false;
      }
      if (iVar1 < 0) {
        return true;
      }
      return *(int *)(param_1 + 0x1e0) != 0 || pcVar3 != "AVCODEC_56";
    }
  }
  else {
    if (iVar1 == 3) {
      if (pcVar3 == (char *)((int)&__DT_REL[0x35b].r_offset + 2)) {
        return *(int *)(iVar2 + 0x78) != 0;
      }
      return true;
    }
    if (iVar1 != 0) {
      return true;
    }
    if (*(int *)(iVar2 + 0x78) == 0) {
      return false;
    }
    if ((*(int *)(*(int *)(param_1 + 0xc4) + 0x38) < 0) || (*(int *)(iVar2 + 0x8c) != -1)) {
      if ((char *)0x1 < pcVar3 + -0x45) {
        return true;
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        return true;
      }
      if (*(int *)(iVar2 + 0xe0) == 0) {
        return *(int *)(param_1 + 0xf0) != 0;
      }
      return true;
    }
  }
  return false;
}
