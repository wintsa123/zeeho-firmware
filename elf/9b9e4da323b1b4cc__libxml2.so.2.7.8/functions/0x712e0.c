// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fe58、FUN_00070054，使用字符串 "add range: atom is NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000712e0
// 地址：0x712e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000712e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    pcVar2 = "add range: atom is NULL";
  }
  else {
    if (*(int *)(param_2 + 4) == 3) {
      iVar3 = *(int *)(param_2 + 0x30);
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0x30) = 4;
        iVar3 = (*xmlMalloc)(0x10);
        *(int *)(param_2 + 0x38) = iVar3;
        if (iVar3 == 0) {
          FUN_0006fe58(param_1,"adding ranges");
          *(undefined4 *)(param_2 + 0x30) = 0;
          return;
        }
      }
      else if (iVar3 <= *(int *)(param_2 + 0x34)) {
        *(int *)(param_2 + 0x30) = iVar3 << 1;
        iVar3 = (*xmlRealloc)(*(undefined4 *)(param_2 + 0x38),iVar3 << 3,xmlRealloc,param_7,param_1,
                              param_7,param_3);
        if (iVar3 == 0) {
          FUN_0006fe58(param_1,"adding ranges");
          *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) / 2;
          return;
        }
        *(int *)(param_2 + 0x38) = iVar3;
      }
      puVar1 = (undefined4 *)(*xmlMalloc)(0x14);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0006fe58(param_1,"allocating range");
        return;
      }
      *puVar1 = param_3;
      puVar1[1] = param_4;
      puVar1[2] = param_5;
      puVar1[3] = param_6;
      puVar1[4] = param_7;
      iVar3 = *(int *)(param_2 + 0x34);
      *(int *)(param_2 + 0x34) = iVar3 + 1;
      *(undefined4 **)(*(int *)(param_2 + 0x38) + iVar3 * 4) = puVar1;
      return;
    }
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    pcVar2 = "add range: atom is not ranges";
  }
  FUN_00070054(param_1,pcVar2);
  return;
}
