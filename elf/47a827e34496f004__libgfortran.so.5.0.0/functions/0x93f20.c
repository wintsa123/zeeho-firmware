// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00093dd4、FUN_00093b14、__aeabi_uidiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093f20
// 地址：0x93f20
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093f20(int *param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 auStack_21c [508];

  if (param_2 == 7) {
    puVar5 = (undefined4 *)param_1[0x27];
    puVar3 = &local_220;
    local_228 = *puVar5;
    local_220 = 0;
    memset(auStack_21c,0,0xfc);
    puVar2 = &local_224;
    pcVar4 = (code *)param_1[0x4b];
    local_224 = 0;
    if (*param_1 << 0x1a < 0) {
      puVar2 = (undefined4 *)param_1[6];
    }
    if (*param_1 << 0x19 < 0) {
      iVar1 = param_1[4];
      puVar3 = (undefined4 *)param_1[5];
    }
    else {
      iVar1 = 0x100;
    }
    puVar5[0x74] = puVar5[0x74] + 1;
    (*pcVar4)(param_3,&local_228,puVar2,puVar3,iVar1);
    *(int *)(param_1[0x27] + 0x1d0) = *(int *)(param_1[0x27] + 0x1d0) + -1;
    return;
  }
  if (param_4 == 1 || *(int *)(param_1[0x27] + 0x50) == 0) {
    if (param_2 == 6) {
      param_5 = param_4 * param_5;
    }
    FUN_00093dd4(param_1,param_3,param_6 * param_5);
  }
  else {
    if (param_2 == 6) {
      param_6 = param_5 * param_6;
      param_5 = param_4;
    }
    else if (param_2 == 4) {
      param_6 = param_6 << 1;
      param_5 = param_5 >> 1;
    }
    do {
      if (param_6 * param_5 < 0x201) {
        FUN_00093b14(&local_220,param_3,param_5,param_6);
        FUN_00093dd4(param_1,&local_220,param_6 * param_5);
        return;
      }
      iVar1 = __aeabi_uidiv(0x200,param_5);
      FUN_00093b14(&local_220,param_3,param_5,iVar1);
      param_3 = param_3 + iVar1 * param_5;
      FUN_00093dd4(param_1,&local_220,iVar1 * param_5);
      param_6 = param_6 - iVar1;
    } while (param_6 != 0);
  }
  return;
}
