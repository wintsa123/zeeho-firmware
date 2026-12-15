// 功能：实现 phydm_bw_ch_adjust：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm_api_switch_bw_channel，使用字符串 "{en} {CH} {pr_ch_idx 1/2/3/4/9/10} {0:20M,1:4…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bw_ch_adjust
// 地址：0xcc33c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_bw_ch_adjust(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_54;
  uint local_50;
  uint local_4c;
  int local_48 [7];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  uVar2 = *param_3;
  uVar3 = *param_5;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                       "{en} {CH} {pr_ch_idx 1/2/3/4/9/10} {0:20M,1:40M,2:80M}\n");
      uVar2 = uVar2 + iVar1;
    }
  }
  else if ((*(uint *)(param_1 + 0x50) & 0x3fef080) == 0) {
    if (uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"Not support this API\n");
      uVar2 = uVar2 + iVar1;
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_54);
    sscanf((char *)(param_2 + 0x20),"%d",&local_50);
    sscanf((char *)(param_2 + 0x30),"%d",&local_4c);
    sscanf((char *)(param_2 + 0x40),"%d",local_48);
    if (local_54 != 0) {
      *(undefined1 *)(param_1 + 0x11ac) = 0;
      phydm_api_switch_bw_channel(param_1,local_50 & 0xff,local_4c & 0xff,local_48[0]);
      *(undefined1 *)(param_1 + 0x11ac) = 1;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                         "central_ch = %d, primary_ch_idx = %d, bw = %d\n",local_50 & 0xff,
                         local_4c & 0xff,local_48[0]);
        uVar2 = uVar2 + iVar1;
      }
    }
  }
  *param_3 = uVar2;
  *param_5 = uVar3;
  return;
}
