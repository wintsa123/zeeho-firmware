// 功能：实现 phydm_cmn_info_query：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x3df8、0x3e00、0x3e04，返回处理结果。
// 名称：phydm_cmn_info_query
// 地址：0xd4adc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_cmn_info_query(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(uint *)(param_1 + 0x3df8);
  case 1:
    return *(uint *)(param_1 + 0x3e00);
  case 2:
    return *(uint *)(param_1 + 0x3e04);
  case 3:
    return *(uint *)(param_1 + 0x3e18);
  case 4:
    return *(uint *)(param_1 + 0x3e1c);
  case 5:
    return *(uint *)(param_1 + 0x3e20);
  case 6:
    return *(uint *)(param_1 + 0x3e50);
  case 7:
    return *(uint *)(param_1 + 0x3e40);
  case 8:
    return *(uint *)(param_1 + 0x3e38);
  case 9:
    return *(uint *)(param_1 + 0x3e30);
  case 10:
    return *(uint *)(param_1 + 0x3e4c);
  case 0xb:
    return *(uint *)(param_1 + 0x3e3c);
  case 0xc:
    return *(uint *)(param_1 + 0x3e34);
  case 0xd:
    return *(uint *)(param_1 + 0x3e2c);
  case 0xe:
    return (uint)*(byte *)(param_1 + 0x3e74);
  case 0xf:
    return (uint)*(byte *)(param_1 + 0x3e6d);
  case 0x10:
    return (uint)*(byte *)(param_1 + 0x3e6c);
  case 0x11:
    return *(uint *)(param_1 + 0x3e48);
  case 0x12:
    return *(uint *)(param_1 + 0x3e44);
  case 0x13:
    return *(uint *)(param_1 + 0x3e70);
  case 0x14:
    return (uint)*(byte *)(param_1 + 0x3d53);
  case 0x15:
    return (uint)*(byte *)(param_1 + 0x141);
  case 0x16:
    return (uint)*(byte *)(param_1 + 0x144);
  case 0x17:
    return (uint)*(byte *)(param_1 + 0x3f58);
  case 0x18:
    return (uint)*(byte *)(param_1 + 0x3f3c);
  case 0x19:
    return (uint)*(byte *)(param_1 + 0x3f47);
  case 0x1a:
    return (uint)*(byte *)(param_1 + 0x3f49);
  case 0x1b:
    return (uint)*(byte *)(param_1 + 0x3f3d);
  case 0x1c:
    return *(uint *)(param_1 + 0x3e9c);
  case 0x1d:
    return *(uint *)(param_1 + 0x3ea4);
  case 0x1e:
    return (uint)*(byte *)(param_1 + 0x3f3e);
  case 0x1f:
    return (uint)*(byte *)(param_1 + 0x3f3f);
  default:
    return 0xffffffff;
  }
}
