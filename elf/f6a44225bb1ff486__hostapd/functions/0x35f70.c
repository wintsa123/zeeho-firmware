// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035ef8、FUN_000337a0，使用字符串 "Defragmentation not supported. eid_ext=%u"，并访问全局量 LAB_00035f82，根据条件分支处理。
// 名称：FUN_00035f70
// 地址：0x35f70
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00035f70(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_2 == 0xff) {
    if (param_3 == 5) {
      uVar2 = *(undefined4 *)(param_1 + 200);
      uVar1 = *(undefined1 *)(param_1 + 0x139);
    }
    else {
      if (param_3 != 8) {
        pcVar3 = "Defragmentation not supported. eid_ext=%u";
        param_2 = param_3;
        goto LAB_00035f82;
      }
      uVar2 = *(undefined4 *)(param_1 + 0xd4);
      uVar1 = *(undefined1 *)(param_1 + 0x13c);
    }
    uVar2 = FUN_00035ef8(param_1,0xff,param_3,uVar2,uVar1,0xff);
  }
  else {
    pcVar3 = "Defragmentation not supported. eid=%u";
LAB_00035f82:
    FUN_000337a0(2,pcVar3,param_2,param_4,param_1);
    uVar2 = 0;
  }
  return uVar2;
}
