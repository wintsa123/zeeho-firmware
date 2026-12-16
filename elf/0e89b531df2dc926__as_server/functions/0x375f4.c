// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003710c、FUN_000368cc、FUN_0003a7c0、memcpy、FUN_00037560，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000375f4
// 地址：0x375f4
// 组件：as_server
// 反编译器：Ghidra 12.2

size_t FUN_000375f4(int param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  void *local_30;
  size_t local_2c;

  if (param_4 == 2) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  sVar3 = 0;
  sVar2 = param_3;
  while( true ) {
    local_2c = sVar2;
    iVar1 = FUN_0003710c(param_1,&local_30,uVar4);
    if (iVar1 != 0) {
      uVar4 = FUN_000368cc(*(undefined4 *)(param_1 + 0x1c));
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","write",0x1b3,
                   "name:%s getPushBuffer errcode:%d\n",uVar4,iVar1);
      goto LAB_00037656;
    }
    memcpy(local_30,param_2,local_2c);
    iVar1 = FUN_00037560(param_1,local_2c);
    if (iVar1 != 0) break;
    sVar2 = sVar2 - local_2c;
    param_2 = (void *)((int)param_2 + local_2c);
    sVar3 = sVar3 + local_2c;
    if (param_4 != 0 || (int)sVar2 < 1) {
LAB_00037656:
      if (sVar3 != param_3) {
        FUN_0003ac44(10000);
      }
      return sVar3;
    }
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","write",0x1bf,
               "updateServer err status:%d\n",iVar1);
  goto LAB_00037656;
}
