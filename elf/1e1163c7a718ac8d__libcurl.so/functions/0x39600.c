// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b530、FUN_0002b574、FUN_0002b4d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039600
// 地址：0x39600
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00039600(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x70);
  if ((iVar3 != 0) && (param_2 != -1)) {
    iVar4 = iVar3 + 0x74;
    local_24 = param_2;
    iVar1 = FUN_0002b530(iVar4,&local_24,4);
    if (iVar1 != 0) {
      if (*(code **)(iVar3 + 0x44) == (code *)0x0) {
        local_24 = param_2;
        FUN_0002b574();
        FUN_0002b4d8(iVar4,&local_24,4);
      }
      else {
        *(byte *)(iVar3 + 0xe1) = *(byte *)(iVar3 + 0xe1) | 4;
        iVar2 = (**(code **)(iVar3 + 0x44))
                          (param_1,param_2,4,*(undefined4 *)(iVar3 + 0x48),
                           *(undefined4 *)(iVar1 + 0x20));
        *(byte *)(iVar3 + 0xe1) = *(byte *)(iVar3 + 0xe1) & 0xfb;
        local_24 = param_2;
        FUN_0002b574(iVar1);
        FUN_0002b4d8(iVar4,&local_24,4);
        if (iVar2 == -1) {
          *(byte *)(iVar3 + 0xe1) = *(byte *)(iVar3 + 0xe1) | 0x10;
        }
      }
    }
  }
  return;
}
