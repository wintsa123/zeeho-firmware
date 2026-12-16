// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlOutputBufferWrite，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bfa9c
// 地址：0xbfa9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000bfa9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlOutputBufferWrite(*(int *)(param_1 + 0x18),1,"\n",param_4,param_4);
    iVar2 = *(int *)(param_1 + 0x24) + param_2;
    if (0 < iVar2) {
      iVar1 = *(int *)(param_1 + 0x6c);
      iVar4 = 0;
      do {
        iVar3 = iVar2 - iVar4;
        if (iVar1 <= iVar2 - iVar4) {
          iVar3 = iVar1;
        }
        xmlOutputBufferWrite
                  (*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x70) * iVar3,param_1 + 0x2c,
                   iVar3,param_4);
        iVar1 = *(int *)(param_1 + 0x6c);
        iVar4 = iVar4 + iVar1;
        iVar2 = *(int *)(param_1 + 0x24) + param_2;
      } while (iVar4 < iVar2);
    }
  }
  return;
}
