// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000f6ed8、DAT_000f6edc，根据条件分支处理，读写参数对象字段，使用常量 0x50381、0x50eb5、0x50c01。
// 名称：FUN_00050678
// 地址：0x50678
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00050678(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000f6ed8;
  if (DAT_000f6ed8 < 0xf) {
    iVar3 = DAT_000f6ed8 * 0x10;
    iVar2 = DAT_000f6ed8 + 1;
    *(undefined4 *)(&DAT_000f6edc + iVar3) = 0x50381;
    DAT_000f6ed8 = iVar2;
    *(undefined4 *)(&DAT_000f6ee0 + iVar3) = 0x50eb5;
    *(undefined4 *)(&DAT_000f6ee4 + iVar3) = 0x50c01;
    *(undefined4 *)(&DAT_000f6ee8 + iVar3) = 0x50c3d;
    if (iVar2 != 0xf) {
      iVar2 = iVar2 * 0x10;
      iVar3 = iVar1 + 2;
      *(undefined4 *)(&DAT_000f6edc + iVar2) = 0x50499;
      DAT_000f6ed8 = iVar3;
      *(undefined4 *)(&DAT_000f6ee0 + iVar2) = 0x504c9;
      *(undefined4 *)(&DAT_000f6ee4 + iVar2) = 0x504d1;
      *(undefined4 *)(&DAT_000f6ee8 + iVar2) = 0x504e5;
      if (iVar3 != 0xf) {
        iVar3 = iVar3 * 0x10;
        DAT_000f6ed8 = iVar1 + 3;
        *(undefined4 *)(&DAT_000f6edc + iVar3) = 0x504b1;
        *(undefined4 *)(&DAT_000f6ee0 + iVar3) = 0x504f1;
        *(undefined4 *)(&DAT_000f6ee4 + iVar3) = 0x504f5;
        *(undefined4 *)(&DAT_000f6ee8 + iVar3) = 0x50509;
      }
    }
  }
  DAT_000f6fcc = 1;
  return;
}
