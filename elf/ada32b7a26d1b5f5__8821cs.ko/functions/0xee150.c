// 功能：实现 halrf_cmd_parser：处理相关业务逻辑；调用 memset、strcmp、snprintf、halrf_support_ability_debug、halrf_debug_trace，使用字符串 "RF cmd ==> "，并访问全局量 DAT_001b5590，按多分支选择处理路径。
// 名称：halrf_cmd_parser
// 地址：0xee150
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_cmd_parser(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *__s1;
  char *__s2;
  uint uVar4;
  uint uVar5;
  uint local_58;
  uint local_54;
  undefined1 auStack_50 [44];

  memset(auStack_50,0,0x28);
  uVar4 = *param_3;
  uVar5 = *param_5;
  __s1 = &halrf_cmd_ary;
  iVar2 = 0;
  __s2 = (char *)(param_2 + 0x10);
  local_58 = uVar5;
  local_54 = uVar4;
  do {
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 == 0) {
      if (iVar2 != 0xb) {
        switch((&DAT_001b5590)[iVar2 * 0x11]) {
        case 0:
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"RF cmd ==>\n");
            local_54 = local_54 + iVar2;
          }
          iVar2 = 0;
          do {
            if (local_54 < local_58) {
              iVar1 = snprintf((char *)(local_54 + param_4),local_58 - local_54,"  %-5d: %s\n",iVar2
                               ,s_ability_001b5591 + iVar2 * 0x11);
              local_54 = local_54 + iVar1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 10);
          break;
        case 1:
          halrf_support_ability_debug(param_1,param_2,&local_54,param_4,&local_58);
          break;
        case 2:
          halrf_debug_trace(param_1,param_2,&local_54,param_4,&local_58);
          break;
        case 3:
          halrf_basic_profile(param_1,&local_54,param_4,&local_58);
          break;
        case 4:
          halrf_iqk_info_dump(param_1,&local_54,param_4,&local_58);
          break;
        case 5:
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"TRX IQK Trigger\n");
            local_54 = local_54 + iVar2;
          }
          halrf_iqk_trigger(param_1,0);
          halrf_iqk_info_dump(param_1,&local_54,param_4,&local_58);
          break;
        case 6:
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"IQK DEBUG!!!!!\n");
            local_54 = local_54 + iVar2;
          }
          puVar3 = auStack_50;
          iVar2 = 0;
          do {
            if (__s2 != (char *)0x0) {
              sscanf(__s2 + 0x10,"%x",puVar3);
              iVar2 = iVar2 + 1;
            }
            __s2 = __s2 + 0x10;
            puVar3 = puVar3 + 4;
          } while (__s2 != (char *)(param_2 + 0x60));
          if ((iVar2 != 0) && ((*(uint *)(param_1 + 0x50) & 0x46080) != 0)) {
            halrf_iqk_debug(param_1,auStack_50,&local_54,param_4,&local_58);
          }
          break;
        case 7:
          halrf_dpk_debug_cmd(param_1,param_2,&local_54,param_4,&local_58);
          break;
        case 8:
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"DACK Trigger\n");
            local_54 = local_54 + iVar2;
          }
          halrf_dack_debug_cmd(param_1,param_2);
          break;
        case 9:
          if (uVar4 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"DACK DEBUG\n");
            local_54 = local_54 + iVar2;
          }
          halrf_dack_dbg(param_1);
          break;
        case 10:
          halrf_dump_rfk_reg(param_1,param_2,&local_54,param_4,&local_58);
        }
        *param_3 = local_54;
        *param_5 = local_58;
        return;
      }
      break;
    }
    iVar2 = iVar2 + 1;
    __s1 = __s1 + 0x11;
  } while (iVar2 != 0xb);
  if (uVar4 < uVar5) {
    snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"RF Cmd not found\n");
  }
  return;
}
