// 功能：功能未能确认；可见对 __assert_fail、strcmp 的调用。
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
