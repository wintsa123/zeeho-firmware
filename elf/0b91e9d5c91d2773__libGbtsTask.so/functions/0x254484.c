// 功能：实现 rdpdu_struct：处理相关业务逻辑；调用 rdpdu_type、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rdpdu_struct
// 地址：0x254484
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rdpdu_struct(undefined4 param_1,short *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 != (short *)0x0) {
    iVar4 = *(int *)(param_2 + 2);
    while (iVar4 != 5) {
      iVar5 = (uint)(ushort)param_2[4] + param_3;
      for (sVar3 = *param_2; sVar3 != -1; sVar3 = sVar3 + -1) {
        iVar2 = rdpdu_type(param_1,iVar4,iVar5);
        iVar5 = iVar5 + iVar2;
      }
      iVar4 = *(int *)(param_2 + 8);
      param_2 = param_2 + 6;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
