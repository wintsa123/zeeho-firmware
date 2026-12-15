// 功能：实现 proc_set_phydm_cmd：设置、写入或发送数据；调用 memset、CARRY4、arm_copy_from_user、_rtw_zmalloc、_rtw_memset，操作全局量 DAT_001c9d6c，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_phydm_cmd
// 地址：0x8911e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_phydm_cmd(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  char *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [60];

  local_50 = 0;
  memset(auStack_4c,0,0x3c);
  if (0x3f < param_3 - 1) {
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)&local_58 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      iVar3 = *(int *)(*(int *)(param_5 + 0x480) + 0x44f0);
      uVar2 = arm_copy_from_user(&local_50,param_2,param_3);
      if (uVar2 == 0) {
        if (DAT_001c9d6c == (char *)0x0) {
          DAT_001c9d6c = (char *)_rtw_zmalloc(0x1e00);
          if (DAT_001c9d6c == (char *)0x0) {
            return 0xfffffff4;
          }
        }
        else {
          _rtw_memset(DAT_001c9d6c,0,0x1e00);
        }
        local_54 = 0x1e00;
        local_58 = DAT_001c9d6c;
        phydm_cmd(iVar3 + 0x3e98,&local_50,param_3,1);
        if (*DAT_001c9d6c == '\0') {
          _rtw_mfree(DAT_001c9d6c,0x1e00);
          DAT_001c9d6c = (char *)0x0;
          return param_3;
        }
        return param_3;
      }
      puVar1 = (undefined4 *)(auStack_4c + (param_3 - uVar2) + -4);
    }
    else {
      puVar1 = &local_50;
      uVar2 = param_3;
    }
    __memzero(puVar1,uVar2);
  }
  return param_3;
}
