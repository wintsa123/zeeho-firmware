// 功能：实现 rfc_find_chan_by_id：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_0027f51e，根据条件分支处理，包含循环遍历。
// 名称：rfc_find_chan_by_id
// 地址：0x27f4f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_find_chan_by_id(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  piVar3 = *(int **)(*param_1 + 4);
  do {
    if (piVar3 == (int *)0x0) {
      param_1[1] = 0;
      param_1[2] = 0;
LAB_0027f51e:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    for (piVar2 = (int *)piVar3[0x14]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(ushort *)(piVar2 + 0xf) == param_2) {
        param_1[1] = (int)piVar3;
        param_1[2] = (int)piVar2;
        goto LAB_0027f51e;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
