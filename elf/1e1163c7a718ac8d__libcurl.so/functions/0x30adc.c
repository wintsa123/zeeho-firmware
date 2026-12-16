// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0003e650、FUN_00020dc4，使用字符串 "Maximum file size exceeded"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030adc
// 地址：0x30adc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

byte FUN_00030adc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  bVar2 = *(byte *)(param_1 + 0x116) & 0x60;
  if ((*(byte *)(param_1 + 0x116) & 0x60) == 0) {
    uVar5 = *(uint *)(param_1 + 0x80);
    iVar6 = *(int *)(param_1 + 0x84);
    if (iVar6 != -1 || uVar5 != 0xffffffff) {
      uVar1 = *(uint *)(param_1 + 0x488);
      uVar3 = *(uint *)(param_1 + 0x48c);
      iVar4 = (uVar3 - iVar6) - (uint)(uVar1 < uVar5);
      if (iVar4 < 0 == (SBORROW4(uVar3,iVar6) != SBORROW4(uVar3 - iVar6,(uint)(uVar1 < uVar5))) ||
          (uVar1 | uVar3) == 0) {
        FUN_0003e650(param_1,uVar1 | uVar3,uVar5,iVar6);
        *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x84);
        return 0;
      }
      FUN_00020dc4(param_1,"Maximum file size exceeded",uVar1,iVar4,param_4);
      return 0x3f;
    }
  }
  else {
    bVar2 = 0;
    *(undefined8 *)(param_1 + 0x88) = 0xff;
    *(undefined8 *)(param_1 + 0x80) = 0xff;
  }
  return bVar2;
}
