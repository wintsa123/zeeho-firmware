// 功能：实现 phydm_bf_debug：输出日志或调试信息；调用 strcmp、snprintf、sscanf，使用字符串 "{BF ver1 :0}, {NO applyV:0; applyV:1; default…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bf_debug
// 地址：0xe0f72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_bf_debug(undefined4 param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char local_1b [7];

  local_1b[0] = '-';
  local_1b[1] = 'h';
  local_1b[2] = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_1b);
  if (iVar1 == 0) {
    uVar2 = *param_3;
    if (uVar2 < *param_5) {
      iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                       "{BF ver1 :0}, {NO applyV:0; applyV:1; default:2}\n");
      uVar2 = iVar1 + *param_3;
      *param_3 = uVar2;
      if (uVar2 < *param_5) {
        iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                         "{MU RSOML:1}, {MU enable:1/0}, {MU Ratio:40}\n");
        uVar2 = iVar1 + *param_3;
        *param_3 = uVar2;
        if (uVar2 < *param_5) {
          iVar1 = snprintf((char *)(uVar2 + param_4),*param_5 - uVar2,
                           "{MU TRxPath:2}, {TRxPath enable:1/0}\n");
          *param_3 = *param_3 + iVar1;
        }
      }
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_28);
    sscanf((char *)(param_2 + 0x20),"%d",&local_24);
    sscanf((char *)(param_2 + 0x30),"%d",&local_20);
  }
  return;
}
