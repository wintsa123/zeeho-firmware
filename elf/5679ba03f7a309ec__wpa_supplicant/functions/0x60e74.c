// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00059fdc、FUN_00020e90、FUN_00020f7a、FUN_00060e68，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00060e74
// 地址：0x60e74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00060e74(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_194 [16];
  undefined1 *local_184;
  int local_12c;
  int local_128;
  undefined4 *local_124;

  if (param_2 != 0) {
    memset(auStack_194,0,0x17c);
    iVar1 = FUN_00059fdc(param_2,auStack_194);
    if (((iVar1 == 0) && (local_184 != (undefined1 *)0x0)) && (local_12c != 0)) {
      iVar1 = FUN_00020e90(local_128 + 8);
      if (iVar1 == 0) {
        return 0;
      }
      *param_3 = *local_184;
      *param_4 = *local_124;
      *(undefined2 *)(param_4 + 1) = *(undefined2 *)(local_124 + 1);
      pcVar2 = (char *)FUN_00020f7a(iVar1,1);
      FUN_00060e68(iVar1,local_12c,6);
      FUN_00060e68(iVar1,param_1,6);
      FUN_00060da8(iVar1,*local_184);
      FUN_00060e68(iVar1,local_12c + 6,local_128 + -6);
      *pcVar2 = (char)*(undefined4 *)(iVar1 + 4) + -1;
      return iVar1;
    }
  }
  return 0;
}
