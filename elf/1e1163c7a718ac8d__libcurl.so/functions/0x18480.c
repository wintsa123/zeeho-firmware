// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、FUN_0003caa0、FUN_0001843c、FUN_00018258、FUN_000350fc，使用字符串 "%10s %512s %u %10s %512s %u "%64[^"]" %u %u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018480
// 地址：0x18480
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018480(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  int local_490;
  undefined1 auStack_48c [12];
  undefined1 auStack_480 [12];
  undefined1 auStack_474 [68];
  undefined1 auStack_430 [516];
  undefined1 auStack_22c [520];

  iVar1 = __isoc99_sscanf(param_2,"%10s %512s %u %10s %512s %u \"%64[^\"]\" %u %u",auStack_48c,
                          auStack_430,&local_49c,auStack_480,auStack_22c,&local_498,auStack_474,
                          &local_490,&local_494);
  if (iVar1 == 9) {
    uVar2 = FUN_0003caa0(auStack_474);
    iVar1 = FUN_0001843c(auStack_480);
    iVar3 = FUN_0001843c(auStack_48c);
    if ((iVar1 != 0 && iVar3 != 0) &&
       (iVar1 = FUN_00018258(auStack_430,auStack_22c,iVar3,iVar1,local_49c,local_498), iVar1 != 0))
    {
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
      *(undefined4 *)(iVar1 + 0x20) = local_494;
      *(bool *)(iVar1 + 0x1c) = local_490 != 0;
      FUN_000350fc(param_1 + 4,*(undefined4 *)(param_1 + 8),iVar1,iVar1 + 0x24);
      return 0;
    }
  }
  return 0;
}
