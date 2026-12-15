// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002724c、FUN_00020326，使用字符串 "a_bool.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00099538
// 地址：0x99538
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00099538(uint *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  byte *local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;

  local_18 = 0xffffffff;
  local_14 = 0;
  local_20 = (byte *)*param_2;
  local_1c = FUN_0002724c(&local_20,&local_24,&local_28,auStack_2c,param_3);
  if ((local_1c & 0x80) == 0) {
    if (local_28 == 1) {
      if (local_24 == 1) {
        bVar1 = *local_20;
        if (param_1 != (uint *)0x0) {
          *param_1 = (uint)bVar1;
        }
        *param_2 = local_20 + 1;
        return (uint)bVar1;
      }
      local_14 = 0x6a;
    }
    else {
      local_14 = 0x75;
    }
  }
  else {
    local_14 = 0x66;
  }
  FUN_00020326(0xd,0x8e,local_14,"a_bool.c",0x6e);
  return local_18;
}
