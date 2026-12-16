// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00080ebc、FUN_0009c6cc、FUN_0008b864、FUN_00097a02，使用字符串 "meminfo"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b90c
// 地址：0x5b90c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b90c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_5c [64];

  FUN_0008b6e8(param_1,0,0x34);
  uVar1 = FUN_00080ebc("meminfo");
  while (iVar2 = FUN_0009c6cc(auStack_5c,0x3c,uVar1), iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_0008b864(auStack_5c,0x3a);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      iVar2 = FUN_00097a02("MemTotal",auStack_5c);
      if (-1 < iVar2) {
        uVar4 = FUN_0009d972(puVar3 + 1,0,10);
        *(undefined4 *)(param_1 + iVar2 * 4) = uVar4;
      }
    }
  }
  FUN_0009c61e(uVar1);
  return;
}
