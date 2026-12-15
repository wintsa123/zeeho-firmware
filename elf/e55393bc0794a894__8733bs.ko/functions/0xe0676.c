// 功能：实现 phydm_la_bb_adv_cmd_jgr3：处理相关业务逻辑；调用 memset、strcmp、phydm_la_bb_adv_cmd_show_jgr3、sscanf、snprintf，使用字符串 "show"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_bb_adv_cmd_jgr3
// 地址：0xe0676
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_bb_adv_cmd_jgr3(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  undefined1 uVar2;
  undefined1 uVar1;
  int iVar3;
  uint uVar4;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38 [7];

  memset(&local_48,0,0x28);
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    iVar3 = strcmp((char *)(param_2 + 0x20),"show");
    if (iVar3 == 0) {
      phydm_la_bb_adv_cmd_show_jgr3(param_1,param_3,param_4,param_5);
    }
    else {
      sscanf((char *)(param_2 + 0x20),"%x",&local_48);
      sscanf((char *)(param_2 + 0x30),"%x",&local_44);
      sscanf((char *)(param_2 + 0x40),"%x",&local_40);
      sscanf((char *)(param_2 + 0x50),"%x",&local_3c);
      sscanf((char *)(param_2 + 0x60),"%x",local_38);
      if (local_48 == 1) {
        *(undefined1 *)(param_1 + 0x6390) = 1;
        if (local_44 == 0) {
          *(bool *)(param_1 + 0x6391) = local_40 != 0;
        }
        else {
          uVar1 = (undefined1)local_40;
          uVar2 = (undefined1)local_3c;
          if (local_44 == 1) {
            *(undefined1 *)(param_1 + 0x6392) = uVar1;
            *(undefined1 *)(param_1 + 0x6393) = uVar2;
            *(bool *)(param_1 + 0x6394) = local_38[0] != 0;
          }
          else if (local_44 == 2) {
            *(undefined1 *)(param_1 + 0x6395) = uVar1;
            *(undefined1 *)(param_1 + 0x6396) = uVar2;
            *(bool *)(param_1 + 0x6397) = local_38[0] != 0;
          }
          else if (local_44 == 3) {
            *(undefined1 *)(param_1 + 0x6398) = uVar1;
            *(undefined1 *)(param_1 + 0x6399) = uVar2;
            *(bool *)(param_1 + 0x6397) = local_38[0] != 0;
          }
          else if (local_44 == 4) {
            *(int *)(param_1 + 0x639c) = local_40;
            *(undefined4 *)(param_1 + 0x63a0) = local_3c;
            *(bool *)(param_1 + 0x63a4) = local_38[0] != 0;
          }
        }
        uVar4 = *param_3;
        if (uVar4 < *param_5) {
          iVar3 = snprintf((char *)(uVar4 + param_4),*param_5 - uVar4,"[Adv_trig_en=%d]\n\n",1);
          *param_3 = *param_3 + iVar3;
        }
        phydm_la_bb_adv_cmd_show_jgr3(param_1,param_3,param_4,param_5);
      }
      else {
        uVar4 = *param_3;
        if (uVar4 < *param_5) {
          iVar3 = snprintf((char *)(uVar4 + param_4),*param_5 - uVar4,"Back to Ori-BB-trig\n");
          *param_3 = *param_3 + iVar3;
        }
        phydm_la_bb_adv_reset_jgr3(param_1);
      }
    }
  }
  return;
}
