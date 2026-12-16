// 功能：实现 __gnu_ssashlda3：处理相关业务逻辑；调用 block、FUN_420d3ccc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__gnu_ssashlda3
// 地址：0x420d41bc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d3762) */

undefined8 __gnu_ssashlda3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uStack_28;
  int iStack_24;
  undefined8 uStack_20;

  if ((int)param_3 < 0x40) {
    uVar2 = -param_3 + 0x40;
    uVar1 = -param_3 + 0x20;
    bVar3 = -1 < (int)uVar1;
    uStack_28 = param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff);
    if (bVar3) {
      uVar1 = param_2 >> (uVar1 & 0xff);
    }
    if (bVar3) {
      uStack_28 = uStack_28 | uVar1;
    }
    iStack_24 = param_2 >> (uVar2 & 0xff);
    uStack_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                         param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    iStack_24 = (int)param_3 >> 0x1f;
    uStack_20 = 0;
    uStack_28 = param_3;
  }
  FUN_420d3ccc(&uStack_28,&uStack_20);
  return uStack_20;
}
