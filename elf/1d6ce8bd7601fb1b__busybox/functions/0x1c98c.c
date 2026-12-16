// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0008b7cc、FUN_0001c940，使用字符串 "sha512"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c98c
// 地址：0x1c98c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001c98c(undefined1 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  if ((*param_2 | 0x20) == 100) {
    uVar2 = 1;
  }
  else {
    *param_1 = 0x24;
    param_1[1] = 0x31;
    param_1[2] = 0x24;
    if ((*param_2 | 0x20) == 0x73) {
      iVar1 = FUN_0008b7cc(param_2,"sha512",0x31,0x73,param_4);
      uVar2 = 8;
      if (iVar1 == 0) {
        uVar3 = 0x36;
      }
      else {
        uVar3 = 0x35;
      }
      param_1[1] = uVar3;
      param_1 = param_1 + 3;
    }
    else {
      uVar2 = 4;
      param_1 = param_1 + 3;
    }
  }
  FUN_0001c940(param_1,uVar2);
  return param_1;
}
