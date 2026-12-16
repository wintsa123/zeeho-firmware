// 功能：实现 halbtcoutsrc_CoexH2cProcess：解析输入并执行相应处理流程；调用 _rtw_memmove、RTW_BUF_DUMP_SEL，使用字符串 "[COL], H2C cmd:"，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_CoexH2cProcess
// 地址：0xa98ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_CoexH2cProcess
               (undefined4 param_1,int param_2,byte param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_3c = (uint)CONCAT11(param_3 & 0xf | gl_coex_offload[0] << 4,(char)param_2);
  gl_coex_offload[0] = gl_coex_offload[0] + 1 & 0xf;
  _rtw_memmove((int)&local_3c + 2,param_4,(uint)param_5);
  iVar1 = param_5 + 2;
  RTW_BUF_DUMP_SEL(5,0,"[COL], H2C cmd: ",0,&local_3c,iVar1);
  gl_coex_offload._4_4_ = gl_coex_offload._4_4_ + 1;
  iVar3 = param_2 * 0x60;
  *(int *)(gl_coex_offload + iVar3 + 0x38) = *(int *)(gl_coex_offload + iVar3 + 0x38) + 1;
  *(int *)(gl_coex_offload + iVar3 + 0x1c) = iVar1;
  _rtw_memmove(iVar3 + 0x1c85c0,&local_3c,iVar1);
  *(undefined4 *)(gl_coex_offload + (local_3c >> 0xc & 0xf) * 0xc + 0x278) = 0;
  *(undefined4 *)(gl_coex_offload + iVar3 + 0x34) = 0;
  uVar2 = (uint)((byte)gl_coex_offload[iVar3 + 9] >> 4);
  iVar1 = uVar2 * 0x14;
  if ((uint)(byte)gl_coex_offload[uVar2 + 0x478] < (byte)gl_coex_offload[iVar1 + 0x33a] + 3) {
    uVar2 = 10;
  }
  else {
    _rtw_memmove(iVar3 + 0x1c85d8,iVar1 + 0x1c88f0);
    *(uint *)(gl_coex_offload + param_2 * 0x60 + 0x34) = (uint)(byte)gl_coex_offload[uVar2 + 0x478];
    if (((gl_coex_offload[iVar1 + 0x339] ^ gl_coex_offload[iVar3 + 9]) & 0xf0) == 0) {
      if (((gl_coex_offload[iVar1 + 0x339] ^ gl_coex_offload[iVar3 + 9]) & 0xf) == 0) {
        uVar2 = (uint)(byte)gl_coex_offload[iVar1 + 0x338];
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 6;
    }
  }
  iVar1 = (param_2 * 0x18 + uVar2 + 0xe) * 4;
  *(int *)(gl_coex_offload + iVar1 + 4) = *(int *)(gl_coex_offload + iVar1 + 4) + 1;
  iVar1 = (uVar2 + 0x92) * 4;
  *(int *)(gl_coex_offload + iVar1 + 4) = *(int *)(gl_coex_offload + iVar1 + 4) + 1;
  return;
}
