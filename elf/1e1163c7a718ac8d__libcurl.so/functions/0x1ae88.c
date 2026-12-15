// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ae10、FUN_00020e30、FUN_0001ceb0，使用字符串 "using HTTP/2"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ae88
// 地址：0x1ae88
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ae88(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 + 5 != param_3) {
    FUN_0001ae10();
  }
  if (puVar3 + 0xc != param_3) {
    FUN_0001ae10(puVar3 + 0xc,param_2);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 4) = param_3[1];
  param_3[1] = 0;
  cVar1 = *(char *)(iVar2 + 0x311);
  if (cVar1 == '\x03') {
    FUN_00020e30(param_2,"using HTTP/2");
  }
  else if (cVar1 == '\x1e') {
    FUN_00020e30(param_2,"using HTTP/3");
  }
  else if (cVar1 == '\x02') {
    FUN_00020e30(param_2,"using HTTP/1.1");
  }
  else {
    FUN_00020e30(param_2,"using HTTP/1.x");
  }
  *puVar3 = 2;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  FUN_0001ceb0(*(undefined4 *)(param_1 + 4),param_2,1,0x100,0,0);
  return 0;
}
