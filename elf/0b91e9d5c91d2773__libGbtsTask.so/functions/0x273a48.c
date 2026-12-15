// 功能：实现 CIDME_InitCidcb：初始化、分配或创建对象并建立所需关联；调用 dm_acl_is_connected、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CIDME_InitCidcb
// 地址：0x273a48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CIDME_InitCidcb(int param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5,
                    undefined2 param_6)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(param_1 + 10) = param_3;
  *(int *)(param_1 + 0x20) = param_4;
  iVar1 = __stack_chk_guard;
  if (param_4 != 0) {
    *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_4 + 4);
  }
  *(undefined2 *)(param_1 + 0x24) = param_5;
  *(int *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 0x28) = param_6;
  *(undefined2 *)(param_1 + 0xc) = 0x3fd;
  *(undefined2 *)(param_1 + 0xe) = 0x3fd;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  iVar2 = dm_acl_is_connected(param_2 + -0x58);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x2e) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
