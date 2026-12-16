// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326，使用字符串 "bio_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dfb4
// 地址：0x3dfb4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003dfb4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  code *local_18;
  int local_14;

  if (param_1 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    local_24 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    if ((*param_1 == 0) || (*(int *)(*param_1 + 0x24) == 0)) {
      FUN_00020326(0x20,0x83,0x79,"bio_lib.c",0x183);
      local_14 = -2;
    }
    else {
      local_18 = (code *)param_1[1];
      if ((local_18 != (code *)0x0) &&
         (local_14 = (*local_18)(param_1,6,&local_24,param_2,0,1), local_14 < 1)) {
        return local_14;
      }
      local_14 = (**(code **)(*local_1c + 0x24))(local_1c,local_20,local_24);
      if (local_18 != (code *)0x0) {
        local_14 = (*local_18)(local_1c,0x86,&local_24,local_20,0,local_14);
      }
    }
  }
  return local_14;
}
