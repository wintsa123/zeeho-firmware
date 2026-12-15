// 功能：实现 png_get_eXIf_1：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x10000，返回处理结果。
// 名称：png_get_eXIf_1
// 地址：0x42058824
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_eXIf_1(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = 0;
  if (param_1 != 0 && param_2 != 0) {
    if (param_4 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(param_2 + 10) & 1;
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = 0x10000;
      uVar3 = *(undefined4 *)(param_2 + 0xd0);
      *param_3 = *(undefined4 *)(param_2 + 0xcc);
      *param_4 = uVar3;
    }
  }
  return uVar2;
}
