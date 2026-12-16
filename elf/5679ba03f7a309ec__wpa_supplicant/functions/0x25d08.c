// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fputc，使用字符串 "%s="，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025d08
// 地址：0x25d08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00025d08(FILE *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if (param_3 == 0) {
    return;
  }
  fprintf(param_1,"%s=",param_2);
  iVar2 = *(int *)(param_3 + 8);
  for (uVar1 = 0; uVar1 < *(uint *)(param_3 + 4); uVar1 = uVar1 + 1) {
    fprintf(param_1,"%02X",(uint)*(byte *)(iVar2 + uVar1));
  }
  fputc(10,param_1);
  return;
}
