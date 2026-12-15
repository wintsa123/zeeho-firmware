// 功能：实现 dm_own_addrt_get：查询、读取或获取所需数据；调用 __stack_chk_fail、tbdaddr_copy，操作全局量 LAB_00264986、DAT_0047f36c，根据条件分支处理，读写参数对象字段。
// 名称：dm_own_addrt_get
// 地址：0x264938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_own_addrt_get(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  *param_1 = (char)param_2;
  if (param_2 == 1) {
    if (iVar1 != __stack_chk_guard) goto LAB_00264986;
    puVar2 = &DAT_0047f36c;
  }
  else {
    if (iVar1 != __stack_chk_guard) {
LAB_00264986:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    puVar2 = &DAT_0047f378;
  }
  tbdaddr_copy(param_1,puVar2);
  return;
}
