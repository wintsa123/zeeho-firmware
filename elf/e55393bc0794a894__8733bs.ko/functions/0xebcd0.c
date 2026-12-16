// 功能：实现 phydm_cnvrt_2_sign_64：转换、编码或序列化数据；根据条件分支处理，返回处理结果。
// 名称：phydm_cnvrt_2_sign_64
// 地址：0xebcd0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined8 phydm_cnvrt_2_sign_64(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;

  if (0x3f < param_3) {
    return CONCAT44(param_2,param_1);
  }
  if ((1 << (param_3 - 1 & 0xff) & param_1) != 0 ||
      ((1 << (param_3 - 0x21 & 0xff) | 1U >> (0x21 - param_3 & 0xff)) & param_2) != 0) {
    uVar1 = 1 << (param_3 & 0xff);
    bVar2 = param_1 < uVar1;
    param_1 = param_1 - uVar1;
    param_2 = (param_2 - (1 << (param_3 - 0x20 & 0xff) | 1U >> (0x20 - param_3 & 0xff))) -
              (uint)bVar2;
  }
  return CONCAT44(param_2,param_1);
}
