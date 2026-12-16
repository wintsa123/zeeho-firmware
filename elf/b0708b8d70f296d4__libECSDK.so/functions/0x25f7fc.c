// 功能：实现 __time_get<char>：查询、读取或获取所需数据；调用 std::char_traits<char> > std::__facet_shims::__time_get<char>、std::__facet_shims::__time_get<char>、FUN_0025d904、operator_delete，按多分支选择处理路径，读写参数对象字段。
// 名称：__time_get<char>
// 地址：0x25f7fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >
   std::__facet_shims::__time_get<char>(std::integral_constant<bool, true>, std::locale::facet
   const*, std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char) */

undefined4 *
std::__facet_shims::__time_get<char>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,undefined4 param_10
          ,byte param_11)

{
  int iVar1;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  int iStack_154;
  undefined1 auStack_150 [20];
  undefined4 *puStack_13c;
  int *piStack_138;
  undefined4 uStack_110;
  int *piStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined4 local_88;
  int *local_7c;
  byte local_70;

  iVar1 = param_11 - 100;
  switch(param_11) {
  case 100:
    (**(code **)(*param_3 + 0x10))(param_1,param_3,param_4,param_5);
    break;
  default:
    switch(local_70) {
    case 100:
      (**(code **)(*param_8 + 0x10))(param_1,param_8,iVar1,local_88);
      break;
    default:
      piStack_138 = param_8;
      puStack_13c = param_1;
      if (iStack_f8 == 0) {
        auStack_150[0] = 0;
        iStack_154 = iStack_f8;
        puStack_158 = auStack_150;
        (**(code **)(*local_7c + 0xc))(&uStack_160,local_7c,local_70 - 100,uStack_110);
        if (*piStack_fc == 0) {
          if ((code *)piStack_f4[6] != (code *)0x0) {
            (*(code *)piStack_f4[6])(piStack_f4);
          }
          *piStack_f4 = (int)(piStack_f4 + 2);
          FUN_0025d904(piStack_f4,puStack_158,puStack_158 + iStack_154);
          piStack_f4[6] = 0x25d459;
        }
        *param_1 = uStack_160;
        param_1[1] = uStack_15c;
        if (puStack_158 != auStack_150) {
          operator_delete(puStack_158);
        }
      }
      else {
        (**(code **)(*local_7c + 8))(param_1,local_7c,local_70 - 100,uStack_110);
      }
      return param_1;
    case 0x6d:
      (**(code **)(*param_8 + 0x18))(param_1,param_8,iVar1,local_88);
      break;
    case 0x74:
      (**(code **)(*param_8 + 0xc))(param_1,param_8,iVar1,local_88);
      break;
    case 0x77:
      (**(code **)(*param_8 + 0x14))(param_1,param_8,iVar1,local_88);
      break;
    case 0x79:
      (**(code **)(*param_8 + 0x1c))(param_1,param_8,iVar1,local_88);
    }
    return param_1;
  case 0x6d:
    (**(code **)(*param_3 + 0x18))(param_1,param_3,param_4,param_5);
    break;
  case 0x74:
    (**(code **)(*param_3 + 0xc))(param_1,param_3,param_4,param_5);
    break;
  case 0x77:
    (**(code **)(*param_3 + 0x14))(param_1,param_3,param_4,param_5);
    break;
  case 0x79:
    (**(code **)(*param_3 + 0x1c))(param_1,param_3,param_4,param_5);
  }
  return param_1;
}
