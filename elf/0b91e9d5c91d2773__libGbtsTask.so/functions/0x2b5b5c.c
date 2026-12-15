// 功能：实现 CsrMblkDataCreateMeta：初始化、分配或创建对象并建立所需关联；调用 CsrMblkPmallocNew、memcpy、__stack_chk_fail，根据条件分支处理。
// 名称：CsrMblkDataCreateMeta
// 地址：0x2b5b5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDataCreateMeta
               (int param_1,undefined4 param_2,undefined4 param_3,void *param_4,ushort param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if ((param_1 != 0) &&
     (iVar2 = CsrMblkPmallocNew(param_3,(uint)param_5,param_2,param_1), iVar2 != 0)) {
    memcpy((void *)(iVar2 + 0x18),param_4,(uint)param_5);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
