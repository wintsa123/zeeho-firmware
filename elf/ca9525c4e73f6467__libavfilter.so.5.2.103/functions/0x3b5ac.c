// 功能：实现 avfilter_graph_send_command：设置、写入或发送数据；调用 strcmp、avfilter_process_command，使用字符串 "all"，根据条件分支处理，包含循环遍历。
// 名称：avfilter_graph_send_command
// 地址：0x3b5ac
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_send_command
              (int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5,
              int param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (param_1 != 0) {
    if (((param_7 & 3) == 1) && (iVar3 = avfilter_graph_send_command(), iVar3 != -0x26)) {
      return iVar3;
    }
    if (param_6 != 0 && param_5 != (undefined1 *)0x0) {
      *param_5 = 0;
    }
    uVar4 = *(uint *)(param_1 + 0x14);
    if (uVar4 != 0) {
      iVar3 = -0x26;
      uVar2 = 0;
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 8) + uVar2 * 4);
        iVar1 = strcmp(param_2,"all");
        if ((iVar1 == 0) ||
           (((*(char **)(iVar5 + 8) != (char *)0x0 &&
             (iVar1 = strcmp(param_2,*(char **)(iVar5 + 8)), iVar1 == 0)) ||
            (iVar1 = strcmp(param_2,(char *)**(undefined4 **)(iVar5 + 4)), iVar1 == 0)))) {
          iVar3 = avfilter_process_command(iVar5,param_3,param_4,param_5,param_6,param_7);
          if ((iVar3 != -0x26) && ((param_7 & 1) != 0 || iVar3 < 0)) {
            return iVar3;
          }
          uVar4 = *(uint *)(param_1 + 0x14);
        }
        uVar2 = uVar2 + 1;
        if (uVar4 <= uVar2) {
          return iVar3;
        }
      } while( true );
    }
  }
  return -0x26;
}
