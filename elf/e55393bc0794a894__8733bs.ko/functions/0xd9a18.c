// 功能：实现 phydm_cfo_tracking_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm_set_crystal_cap，使用字符串 "set Xcap: {1} "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cfo_tracking_debug
// 地址：0xd9a18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cfo_tracking_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_54;
  undefined1 local_50 [37];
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
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"set Xcap: {1}\n");
      uVar2 = uVar2 + iVar1;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"show Xcap: {100}\n");
        uVar2 = uVar2 + iVar1;
      }
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_54);
    if (local_54 == 1) {
      sscanf((char *)(param_2 + 0x20),"%x",local_50);
      phydm_set_crystal_cap(param_1,local_50[0]);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"Set X_cap=0x%x\n",
                         (uint)*(byte *)(param_1 + 0x60ce));
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_54 == 100 && uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"X_cap=0x%x\n",
                       (uint)*(byte *)(param_1 + 0x60ce));
      uVar2 = uVar2 + iVar1;
    }
  }
  *param_3 = uVar2;
  *param_5 = uVar3;
  return;
}
