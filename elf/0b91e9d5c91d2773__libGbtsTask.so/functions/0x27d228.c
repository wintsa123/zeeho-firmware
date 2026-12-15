// 功能：实现 att_handle_read_by_type_rsp：解析输入并执行相应处理流程；调用 read_uint8、__aeabi_uidivmod、read_uint16、att_read_by_type_cfm、CsrPmemAlloc，操作全局量 LAB_0027d2ac、LAB_0027d284，根据条件分支处理，包含循环遍历。
// 名称：att_handle_read_by_type_rsp
// 地址：0x27d228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_read_by_type_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  void *__dest;
  short extraout_r1;
  uint uVar4;
  uint __n;
  int iVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = param_2 + 0x20;
  uVar2 = read_uint8(iVar5);
  uVar6 = (uint)uVar2;
  uVar4 = (uint)*(ushort *)(param_2 + 0x24) - (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c))
          & 0xffff;
  __aeabi_uidivmod(uVar4,uVar6);
  if ((extraout_r1 == 0) && (__n = uVar6 - 2 & 0xffff, uVar4 != 0)) {
    uVar4 = uVar4 - uVar6 & 0xffff;
    uVar3 = read_uint16(iVar5);
    __dest = (void *)0x0;
    if (__n != 0) goto LAB_0027d2ac;
LAB_0027d284:
    if (uVar4 != 0) {
      while( true ) {
        att_read_by_type_cfm(*param_1,*(undefined2 *)(param_2 + 4),uVar3,0xff79,__n,__dest);
        uVar4 = uVar4 - uVar6 & 0xffff;
        uVar3 = read_uint16(iVar5);
        if (__n == 0) break;
LAB_0027d2ac:
        __dest = (void *)CsrPmemAlloc(__n);
        if (__dest == (void *)0x0) break;
        memcpy(__dest,*(void **)(param_2 + 0x20),__n);
        *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + __n;
        if (uVar4 == 0) goto LAB_0027d2ca;
      }
      goto LAB_0027d284;
    }
LAB_0027d2ca:
    att_read_by_type_cfm(*param_1,*(undefined2 *)(param_2 + 4),uVar3,0,__n,__dest);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
