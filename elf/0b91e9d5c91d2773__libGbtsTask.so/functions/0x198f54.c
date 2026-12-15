// 功能：实现 CsrBtCmDmWriteCachedClockOffsetCfmHandler：设置、写入或发送数据；调用 dm_write_cached_page_mode_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmWriteCachedClockOffsetCfmHandler
// 地址：0x198f54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteCachedClockOffsetCfmHandler(int param_1)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  local_1c = *(undefined4 *)(param_1 + 0xb0);
  uStack_18 = *(undefined4 *)(param_1 + 0xb4);
  local_14 = __stack_chk_guard;
  dm_write_cached_page_mode_req
            (&local_1c,*(undefined1 *)(param_1 + 0xac),*(undefined1 *)(param_1 + 0xad),0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
