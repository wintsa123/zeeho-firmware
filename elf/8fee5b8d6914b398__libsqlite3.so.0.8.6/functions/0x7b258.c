// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007233c、FUN_0007b1a8、FUN_000720b8，使用字符串 "ALTER TABLE %Q.\'%q_content\' RENAME TO \'%q…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b258
// 地址：0x7b258
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007b258(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  if (*(char *)(param_1 + 0xe5) == '\x02') {
    local_1c[0] = FUN_0007233c();
    if (local_1c[0] != 0) {
      iVar2 = *(int *)(param_1 + 0x28);
      goto joined_r0x0007b2fa;
    }
  }
  else {
    local_1c[0] = 0;
  }
  local_1c[0] = FUN_0007b1a8(param_1);
  iVar2 = *(int *)(param_1 + 0x28);
joined_r0x0007b2fa:
  if (iVar2 == 0) {
    FUN_000720b8(local_1c,uVar3,"ALTER TABLE %Q.\'%q_content\'  RENAME TO \'%q_content\';",
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2);
  }
  if (*(char *)(param_1 + 0xe6) == '\0') {
    cVar1 = *(char *)(param_1 + 0xe5);
  }
  else {
    FUN_000720b8(local_1c,uVar3,"ALTER TABLE %Q.\'%q_docsize\'  RENAME TO \'%q_docsize\';",
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2);
    cVar1 = *(char *)(param_1 + 0xe5);
  }
  if (cVar1 != '\0') {
    FUN_000720b8(local_1c,uVar3,"ALTER TABLE %Q.\'%q_stat\'  RENAME TO \'%q_stat\';",
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2);
  }
  FUN_000720b8(local_1c,uVar3,"ALTER TABLE %Q.\'%q_segments\' RENAME TO \'%q_segments\';",
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2);
  FUN_000720b8(local_1c,uVar3,"ALTER TABLE %Q.\'%q_segdir\'   RENAME TO \'%q_segdir\';",
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2);
  return local_1c[0];
}
