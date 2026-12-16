// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_4150c1a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150c40a
// 地址：0x4150c40a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150c40a(int param_1,int param_2,void *param_3,int param_4)

{
  byte bVar1;
  int __c;
  undefined2 *puVar2;
  int iVar3;
  bool bVar4;

  __c = param_2;
  if (0xfe < param_2) {
    __c = 0xff;
  }
  memset(param_3,__c,0x100);
  param_1 = param_1 + (param_2 - __c) * 2;
  if (param_4 == 1) {
    puVar2 = (undefined2 *)(param_1 + -2);
    while (bVar4 = __c != 0, __c = __c + -1, bVar4) {
      puVar2 = puVar2 + 1;
      *(char *)((int)param_3 + (uint)(byte)*puVar2) = (char)__c;
    }
  }
  else {
    iVar3 = param_1;
    while (bVar4 = __c != 0, __c = __c + -1, bVar4) {
      bVar1 = FUN_4150c1a8(iVar3,param_1);
      iVar3 = iVar3 + 2;
      *(char *)((int)param_3 + (uint)bVar1) = (char)__c;
    }
  }
  return;
}
