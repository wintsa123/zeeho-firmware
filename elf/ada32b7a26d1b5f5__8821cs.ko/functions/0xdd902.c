// 功能：实现 phydm_dfs_dynamic_setting：处理相关业务逻辑；调用 phydm_dfs_is_meteorology_channel、odm_set_bb_reg，操作全局量 LAB_000dda30，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dfs_dynamic_setting
// 地址：0xdd902
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_dynamic_setting(int param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;

  cVar2 = *(char *)(param_1 + 0x351);
  cVar4 = **(char **)(param_1 + 0xcc);
  if ((uint)(*(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x1b0)) < 3) {
    *(undefined1 *)(param_1 + 0x4a5) = 1;
    if (*(char *)(param_1 + 0x4a6) == '\0') {
      if (cVar2 == '\x02') {
        cVar3 = '\0';
        if ((byte)(cVar4 - 0x34U) < 0xd) {
          cVar4 = '\x0f';
          cVar5 = '\x0e';
        }
        else {
          cVar4 = '\n';
          cVar5 = '\x06';
        }
        cVar2 = '\x03';
      }
      else if (cVar2 == '\x03') {
        iVar1 = phydm_dfs_is_meteorology_channel(param_1);
        cVar3 = '\0';
        cVar4 = '\x0f';
        cVar5 = '\a';
        if (iVar1 != 0) {
          cVar2 = '\x02';
        }
      }
      else {
        cVar3 = '\0';
        cVar4 = '\t';
        cVar5 = '\x06';
        cVar2 = '\x03';
      }
      goto LAB_000dda30;
    }
    *(undefined1 *)(param_1 + 0x4a5) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4a5) = 0;
  }
  if (cVar2 == '\x02') {
    cVar3 = '\0';
    if ((byte)(cVar4 - 0x34U) < 0xd) {
      cVar4 = '\x0f';
      cVar5 = '\x05';
    }
    else {
      cVar4 = '\b';
      cVar5 = '\x06';
    }
  }
  else if (cVar2 == '\x01') {
    cVar3 = '\x02';
    cVar4 = '\x05';
    cVar5 = '\x05';
    cVar2 = '\x02';
  }
  else if (cVar2 == '\x03') {
    cVar3 = '\x02';
    cVar4 = '\x0f';
    cVar5 = '\x05';
    cVar2 = '\x02';
  }
  else {
    cVar3 = '\x02';
    cVar4 = '\a';
    cVar5 = '\x06';
    cVar2 = '\x02';
  }
LAB_000dda30:
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    if (*(char *)(param_1 + 0x48b) != cVar2) {
      odm_set_bb_reg(param_1,0x918,0x30000,cVar2);
    }
    if (*(char *)(param_1 + 0x48c) != cVar5) {
      odm_set_bb_reg(param_1,0x920,0xf0000,cVar5);
    }
    if (*(char *)(param_1 + 0x48d) != cVar4) {
      odm_set_bb_reg(param_1,0x920,0xf00000,cVar4);
    }
    if (*(char *)(param_1 + 0x48e) != '\x02') {
      odm_set_bb_reg(param_1,0x920,0x300,2);
    }
    if (*(char *)(param_1 + 0x48f) != '\0') {
      odm_set_bb_reg(param_1,0x924,0x180,0);
    }
    if (*(char *)(param_1 + 0x490) != cVar3) {
      odm_set_bb_reg(param_1,0x924,0x7000,cVar3);
    }
  }
  *(char *)(param_1 + 0x48b) = cVar2;
  *(char *)(param_1 + 0x48c) = cVar5;
  *(char *)(param_1 + 0x48d) = cVar4;
  *(undefined1 *)(param_1 + 0x48e) = 2;
  *(undefined1 *)(param_1 + 0x48f) = 0;
  *(char *)(param_1 + 0x490) = cVar3;
  return;
}
