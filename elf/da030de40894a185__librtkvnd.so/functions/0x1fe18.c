// 功能：实现 free_conn_packet_count_timer：检查条件或比较数据并返回判断结果；调用 FUN_0001f620、timer_delete、__errno_location、bw_debug、errno，使用字符串 "free_conn_packet_count_timer a2dp for handle:…"，根据条件分支处理，读写参数对象字段。
// 名称：free_conn_packet_count_timer
// 地址：0x1fe18
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void free_conn_packet_count_timer(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != -1) {
    FUN_0001f620("free_conn_packet_count_timer a2dp for handle:%x timerid:%lld",
                 *(undefined2 *)(param_1 + 8),iVar3,iVar3 >> 0x1f);
    iVar3 = timer_delete(*(timer_t *)(param_1 + 0xc));
    uVar1 = stdout;
    if (iVar3 != 0) {
      piVar2 = __errno_location();
      bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar2);
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != -1) {
    FUN_0001f620("free_conn_packet_count_timer pan for handle:%x timerid:%lld",
                 *(undefined2 *)(param_1 + 8),iVar3,iVar3 >> 0x1f);
    iVar3 = timer_delete(*(timer_t *)(param_1 + 0x10));
    uVar1 = stdout;
    if (iVar3 != 0) {
      piVar2 = __errno_location();
      bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != -1) {
    FUN_0001f620("free_conn_packet_count_timer hogp for handle:%x timerid:%lld",
                 *(undefined2 *)(param_1 + 8),iVar3,iVar3 >> 0x1f);
    iVar3 = timer_delete(*(timer_t *)(param_1 + 0x14));
    uVar1 = stdout;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    }
    else {
      piVar2 = __errno_location();
      bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar2);
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    }
  }
  return;
}
