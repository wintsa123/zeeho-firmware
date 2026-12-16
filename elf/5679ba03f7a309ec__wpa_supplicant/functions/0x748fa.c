// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、strchr、FUN_0001f8f2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000748fa
// 地址：0x748fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000748fa(char *param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = atoi(param_1);
  param_2[1] = (char)iVar1;
  *param_2 = (char)((uint)iVar1 >> 8);
  pcVar2 = strchr(param_1,0x2d);
  if (pcVar2 != (char *)0x0) {
    iVar1 = FUN_0001f8f2(pcVar2 + 1,param_2 + 2,4);
    if ((iVar1 == 0) && (pcVar2 = strchr(pcVar2 + 1,0x2d), pcVar2 != (char *)0x0)) {
      iVar1 = atoi(pcVar2 + 1);
      param_2[7] = (char)iVar1;
      param_2[6] = (char)((uint)iVar1 >> 8);
      return 0;
    }
  }
  return 0xffffffff;
}
