// 功能：实现 phydm_get_tssi_trim_de：查询、读取或获取所需数据；调用 phydm_get_tssi_trim_de_8733b、phydm_get_tssi_trim_de_8814b、phydm_get_tssi_trim_de_8197g、phydm_get_tssi_trim_de_8812f、phydm_get_tssi_trim_de_8822c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_tssi_trim_de
// 地址：0xfc0f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_de(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x40000) == 0) {
    if ((uVar1 & 0x100000) == 0) {
      if ((uVar1 & 0x200000) == 0) {
        if ((uVar1 & 0x4000) == 0) {
          if ((uVar1 & 0x1000000) != 0) {
            phydm_get_tssi_trim_de_8733b(param_1);
          }
        }
        else {
          phydm_get_tssi_trim_de_8814b();
        }
      }
      else {
        phydm_get_tssi_trim_de_8197g();
      }
    }
    else {
      phydm_get_tssi_trim_de_8812f();
    }
  }
  else {
    phydm_get_tssi_trim_de_8822c();
  }
  return;
}
