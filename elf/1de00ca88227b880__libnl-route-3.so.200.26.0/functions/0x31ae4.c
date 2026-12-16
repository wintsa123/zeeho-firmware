// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_can_ctrlmode2str、nl_dump，使用字符串 "error active"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00031ae4
// 地址：0x31ae4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00031ae4(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined1 auStack_50 [64];

  puVar2 = *(undefined4 **)(param_1 + 0x37c);
  rtnl_link_can_ctrlmode2str(puVar2[4],auStack_50,0x40);
  switch(*puVar2) {
  case 0:
    pcVar1 = "error active";
    break;
  case 1:
    pcVar1 = "error warning";
    break;
  case 2:
    pcVar1 = "error passive";
    break;
  case 3:
    pcVar1 = "bus off";
    break;
  case 4:
    pcVar1 = "stopped";
    break;
  case 5:
    pcVar1 = "sleeping";
    break;
  default:
    pcVar1 = "unknown state";
  }
  nl_dump(param_2,"bitrate %d %s <%s>",puVar2[5],pcVar1,auStack_50);
  return;
}
