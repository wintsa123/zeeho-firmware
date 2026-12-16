// 功能：构建 AgServiceTagList。
// 名称：buildAgServiceTagList
// 地址：0x17d330
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void buildAgServiceTagList(undefined4 param_1,int *param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(*param_2,0x1112);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtUtilSdrInsertLocalServerChannel(iVar2,*param_3,0xff);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
