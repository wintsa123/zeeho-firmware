// 功能：实现 mnt_fstype_is_pseudofs：中止执行流程或报告断言失败；调用 __assert_fail、strcmp，使用字符串 "type"，并访问全局量 PTR_s_anon_inodefs_00058700，根据条件分支处理。
// 名称：mnt_fstype_is_pseudofs
// 地址：0x24cf0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fstype_is_pseudofs(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("type","libmount/src/utils.c",0x153,"mnt_fstype_is_pseudofs");
  }
  uVar3 = 0;
  uVar4 = 0x35;
  do {
    if (uVar4 <= uVar3) {
      return 0;
    }
    while( true ) {
      uVar2 = uVar4 + uVar3 >> 1;
      iVar1 = strcmp(param_1,(&PTR_s_anon_inodefs_00058700)[uVar2]);
      if (iVar1 < 0) break;
      if (iVar1 == 0) {
        return 1;
      }
      uVar3 = uVar2 + 1;
      if (uVar4 <= uVar3) {
        return 0;
      }
    }
    uVar4 = uVar2;
  } while( true );
}
