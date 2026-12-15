// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_00059b1a，使用字符串 "duplicating namespace "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059e30
// 地址：0x59e30
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_00059e30(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_2[1] == 0x12) {
    if (param_1 == 0) {
      return param_2;
    }
    if (*(int *)(param_1 + 4) == 0x12) {
      return param_2;
    }
    piVar1 = (int *)(*xmlMalloc)(0x18);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar1[4] = 0;
      piVar1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar1[1] = 0x12;
      if (param_2[2] != 0) {
        iVar2 = xmlStrdup();
        piVar1[2] = iVar2;
      }
      if (param_2[3] != 0) {
        iVar2 = xmlStrdup();
        piVar1[3] = iVar2;
      }
      *piVar1 = param_1;
      return piVar1;
    }
    FUN_00059b1a("duplicating namespace\n");
  }
  return (int *)0x0;
}
