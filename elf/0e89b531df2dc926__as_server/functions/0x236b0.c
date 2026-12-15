// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000217bc、FUN_00023640、FUN_0003a7c0，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000236b0
// 地址：0x236b0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000236b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_25c;
  undefined1 auStack_258 [564];

  memset(&local_25c,0,0x234);
  local_25c = 0xffff;
  iVar1 = FUN_000217bc(param_1,&local_25c);
  if (iVar1 != 0) {
    FUN_00023640(auStack_258);
  }
  uVar2 = (**(code **)(*param_2 + 0x30))(param_2,0x100b,&local_25c,0x234);
  iVar4 = 6;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp","InitExtEqualizer",
               0x3c,"Init ExtEqualizer[nChannel:%d] control ret:%d\n",local_25c,uVar2);
  iVar1 = 1;
  do {
    if (iVar1 != 0x10) {
      memset(&local_25c,0,0x234);
      local_25c = iVar1;
      iVar3 = FUN_000217bc(param_1,&local_25c);
      if (iVar3 != 0) {
        FUN_00023640(auStack_258);
      }
      uVar2 = (**(code **)(*param_2 + 0x30))(param_2,0x100b,&local_25c,0x234);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
                   "InitExtEqualizer",0x4a,"Init ExtEqualizer[nChannel:%d] control ret:%d\n",
                   local_25c,uVar2);
    }
    iVar4 = iVar4 + -1;
    iVar1 = iVar1 << 1;
  } while (iVar4 != 0);
  return;
}
