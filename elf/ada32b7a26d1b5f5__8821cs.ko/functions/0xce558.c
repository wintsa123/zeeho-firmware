// 功能：实现 phydm_fw_debug_trace：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm_fw_trace_en_h2c，使用字符串 "%d"，并访问全局量 LAB_000ce62e，根据条件分支处理。
// 名称：phydm_fw_debug_trace
// 地址：0xce558
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fw_debug_trace(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *__s;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  char local_53 [3];
  uint local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;

  uVar3 = *param_3;
  uVar4 = *param_5;
  memset(&local_50,0,0x28);
  local_53[0] = '-';
  local_53[1] = 'h';
  local_53[2] = 0;
  puVar2 = &local_50;
  __s = (char *)(param_2 + 0x10);
  do {
    sscanf(__s,"%d",puVar2);
    __s = __s + 0x10;
    puVar2 = puVar2 + 1;
  } while (__s != (char *)(param_2 + 0x60));
  iVar1 = strcmp((char *)(param_2 + 0x10),local_53);
  if (iVar1 == 0) {
    if (uVar3 < uVar4) {
      snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"{dbg_comp} {1:en, 2:dis} {mode} {macid}\n");
      return;
    }
    return;
  }
  if (local_50 == 0x65) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (uVar4 <= uVar3) goto LAB_000ce62e;
    snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"%s\n","Clear all fw debug components");
  }
  else if (local_4c == 1) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1 << (local_50 & 0xff);
  }
  else if (local_4c == 2) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & ~(1 << (local_50 & 0xff));
  }
  else if (uVar3 < uVar4) {
    snprintf((char *)(param_4 + uVar3),uVar4 - uVar3,"%s\n","[Warning!!!]  1:enable,  2:disable");
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x400000;
    phydm_fw_trace_en_h2c(param_1,1,*(int *)(param_1 + 0x34),local_48,local_44);
    return;
  }
LAB_000ce62e:
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffbfffff;
  phydm_fw_trace_en_h2c(param_1,0,0,local_48,local_44);
  return;
}
