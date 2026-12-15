// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010a48、FUN_4100bef4、FUN_41012038，使用字符串 "Inconsistency detected by ld.so: %s: %u: %s%s…"，并访问全局量 DAT_4101654c，根据条件分支处理。
// 名称：FUN_41010bd0
// 地址：0x41010bd0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41010bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_198 [400];

  if (param_4 == (undefined1 *)0x0) {
    param_4 = &DAT_4101654c;
    puVar2 = &DAT_4101654c;
  }
  else {
    puVar2 = &DAT_41017d04;
  }
  uVar1 = FUN_41010a48(param_1,auStack_198,400);
  FUN_4100bef4(2,"Inconsistency detected by ld.so: %s: %u: %s%sUnexpected error: %s.\n",param_2,
               param_3,param_4,puVar2,uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}
