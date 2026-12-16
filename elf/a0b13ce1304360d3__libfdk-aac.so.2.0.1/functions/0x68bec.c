// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0006bfe4、FUN_00065834、FUN_0009b0cc、FUN_0006c054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068bec
// 地址：0x68bec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00068bec(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_28;
  undefined4 local_24;

  local_28 = (void *)*param_5;
  local_24 = *param_6;
  memcpy(local_28,(void *)*param_3,*(int *)(param_1 + 0xd8) << 2);
  memcpy((void *)*param_6,(void *)*param_4,*(int *)(param_1 + 0xd8) << 2);
  if (*(char *)(param_2 + 3000) != '\0') {
    FUN_0006bfe4(*(undefined4 *)(param_1 + 0xd8),param_2 + 3000,*(undefined4 *)(param_1 + 0xe0),
                 *param_5,*param_6,param_5[1],param_6[1],&local_28,&local_24);
  }
  iVar1 = FUN_00065834(param_1,1);
  iVar2 = FUN_0009b0cc(*(undefined4 *)(param_1 + 0x43c),local_28,local_24,param_5[1],param_6[1],
                       *(undefined4 *)
                        (*(int *)(param_1 + 0xe4) + (uint)*(byte *)(param_1 + iVar1 + 0x161) * 4));
  if (iVar2 == 0) {
    if (*(char *)(param_2 + 3000) != '\0') {
      FUN_0006c054(*(undefined4 *)(param_1 + 0xd8),param_2 + 3000,param_1 + 0xe0,*param_5,*param_6,
                   param_5[1],param_6[1]);
    }
    uVar3 = (uint)*(byte *)(param_1 + iVar1 + 0x161);
    uVar5 = 0;
    if (uVar3 != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xe4) + uVar3 * 4);
      iVar2 = *(int *)(param_1 + 0xd8);
      if (iVar4 <= *(int *)(param_1 + 0xd8)) {
        iVar2 = iVar4;
      }
      memcpy((void *)param_5[1],*(void **)(*(int *)(param_1 + 0x3ec) + iVar1 * 4),iVar2 << 2);
      iVar2 = *(int *)(param_1 + 0xd8);
      if (iVar4 <= *(int *)(param_1 + 0xd8)) {
        iVar2 = iVar4;
      }
      memcpy((void *)param_6[1],*(void **)(*(int *)(param_1 + 0x3f0) + iVar1 * 4),iVar2 << 2);
      return 0;
    }
  }
  else {
    uVar5 = 0xfffffc18;
  }
  return uVar5;
}
