// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b2f8、FUN_00019914、FUN_0008a950、FUN_000197f8，操作全局量 DAT_000d9a7c、DAT_000baf15，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000199b4
// 地址：0x199b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000199b4(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a7c;
  iVar2 = *(int *)(DAT_000d9a7c + 0x14);
  if (*(int *)(DAT_000d9a7c + 0x18) == iVar2) {
    return;
  }
  FUN_0008b2f8(*(int *)(DAT_000d9a7c + 0x20) + iVar2 * 4,
               iVar2 * 4 + 4 + *(int *)(DAT_000d9a7c + 0x20),
               (*(int *)(DAT_000d9a7c + 0x18) - iVar2) * 4);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
  FUN_00019914();
  FUN_0008a950(&DAT_000baf15);
  FUN_000197f8(*(int *)(iVar1 + 0x14) - iVar2);
  return;
}
