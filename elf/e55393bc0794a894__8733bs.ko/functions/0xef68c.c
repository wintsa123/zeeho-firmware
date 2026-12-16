// 功能：实现 halrf_match_iqk_version：检查条件或比较数据并返回判断结果；调用 odm_move_memory、sscanf、odm_get_hw_img_version，使用字符串 "0x01"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_match_iqk_version
// 地址：0xef68c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool halrf_match_iqk_version(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined2 local_16;
  char local_14 [8];
  uint local_c;

  local_c = 0;
  local_16 = 0;
  local_14[0] = '\0';
  local_14[1] = '\0';
  local_14[2] = '\0';
  local_14[3] = '\0';
  local_14[4] = '\0';
  local_14[5] = '\0';
  local_14[6] = '\0';
  local_14[7] = '\0';
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 == 0x20000 || (iVar3 == 8 || iVar3 == 1)) {
    pcVar2 = "0x01";
  }
  else if (iVar3 == 0x10) {
    pcVar2 = "0x1f";
  }
  else if ((iVar3 - 2U & 0xfffffffd) == 0) {
    pcVar2 = "0x01";
  }
  else if (iVar3 == 0x20) {
    pcVar2 = "0x0f";
  }
  else if (iVar3 == 0x400) {
    pcVar2 = "0x01";
  }
  else if (iVar3 == 0x1000) {
    pcVar2 = "0x1d";
  }
  else if (iVar3 == 0x100) {
    pcVar2 = "0x05";
  }
  else if (iVar3 == 0x10000) {
    pcVar2 = "0x01";
  }
  else if (iVar3 == 0x800) {
    pcVar2 = "0x02";
  }
  else if (iVar3 == 0x80) {
    pcVar2 = "0x32";
  }
  else if (iVar3 == 0x40000) {
    pcVar2 = "0x14";
  }
  else if (iVar3 == 0x2000) {
    pcVar2 = "0x23";
  }
  else if (iVar3 == 0x4000) {
    pcVar2 = "0x15";
  }
  else if (iVar3 == 0x800000) {
    pcVar2 = "0x0a";
  }
  else if (iVar3 == 0x1000000) {
    pcVar2 = "0x00";
  }
  else {
    pcVar2 = "0x03";
    if (iVar3 != 0x200000) {
      pcVar2 = "unknown";
    }
  }
  odm_move_memory(param_1,&local_16,pcVar2,10);
  sscanf(local_14,"%x",&local_c);
  if (*(int *)(param_1 + 0x50) != 0x80) {
    if (*(int *)(param_1 + 0x50) != 0x2000) {
      return true;
    }
    if (local_c < 0x18) {
      return false;
    }
    uVar1 = odm_get_hw_img_version(param_1);
    return 0x24 < uVar1;
  }
  if (0x23 < local_c) {
    uVar1 = odm_get_hw_img_version(param_1);
    if (0x47 < uVar1) {
      return true;
    }
    if (0x23 < local_c) {
      return false;
    }
  }
  uVar1 = odm_get_hw_img_version(param_1);
  return uVar1 < 0x48;
}
