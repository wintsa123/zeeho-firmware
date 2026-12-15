// 功能：实现 phydm_print_dbgport：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm_set_bb_dbg_port，使用字符串 "{dbg_port_idx} "，根据条件分支处理，包含循环遍历。
// 名称：phydm_print_dbgport
// 地址：0xcc4b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_print_dbgport(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte bStack_75;
  byte local_74 [32];
  uint local_54 [10];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(local_54,0,0x28);
  uVar5 = *param_3;
  uVar6 = *param_5;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar5 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"{dbg_port_idx}\n");
      uVar5 = uVar5 + iVar1;
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%x",local_54);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80000000;
    iVar1 = phydm_set_bb_dbg_port(param_1,3,local_54[0]);
    if (iVar1 != 0) {
      uVar2 = phydm_get_bb_dbg_port_val(param_1);
      phydm_release_bb_dbg_port(param_1);
      pbVar3 = &bStack_75;
      do {
        pbVar7 = pbVar3 + (0x4d - (int)(local_2b + 3));
        pbVar3 = pbVar3 + 1;
        *pbVar3 = (byte)((1 << ((uint)pbVar7 & 0xff) & uVar2) >> ((uint)pbVar7 & 0xff));
      } while (pbVar3 != local_74 + 0x1f);
      if (uVar5 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,"Dbg Port[0x%x] = ((0x%x))\n",
                         local_54[0],uVar2);
        uVar5 = uVar5 + iVar1;
      }
      uVar2 = 4;
      do {
        uVar4 = uVar2 - 1;
        uVar2 = uVar4 & 0xff;
        if (uVar5 < uVar6) {
          iVar1 = (uVar4 & 0x1f) * 8;
          iVar1 = snprintf((char *)(param_4 + uVar5),uVar6 - uVar5,
                           "val[%d:%d] = 8b\'%d %d %d %d %d %d %d %d\n",iVar1 + 7,iVar1,
                           (uint)local_74[iVar1 + 7],(uint)local_74[iVar1 + 6],
                           (uint)local_74[iVar1 + 5],(uint)local_74[iVar1 + 4],
                           (uint)local_74[iVar1 + 3],(uint)local_74[iVar1 + 2],
                           (uint)local_74[iVar1 + 1],(uint)local_74[iVar1]);
          uVar5 = uVar5 + iVar1;
        }
      } while (uVar2 != 0);
    }
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0x7fffffff;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  *param_3 = uVar5;
  *param_5 = uVar6;
  return;
}
