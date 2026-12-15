// 功能：实现 __time_get<wchar_t>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > std::__facet_shims::__time_get<wchar_t>、std::__facet_shims::__time_get<wchar_t>、FUN_0025d904、operator_delete，按多分支选择处理路径，读写参数对象字段。
// 名称：__time_get<wchar_t>
// 地址：0x25f93c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   std::__facet_shims::__time_get<wchar_t>(std::integral_constant<bool, true>, std::locale::facet
   const*, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char) */

undefined4 *
std::__facet_shims::__time_get<wchar_t>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,undefined4 param_10
          ,byte param_11)

{
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 *puStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [20];
  undefined4 *puStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_88;
  int *piStack_74;
  int local_70;
  int *piStack_6c;

  switch(param_11) {
  case 100:
    (**(code **)(*param_3 + 0x10))(param_1,param_3,param_4,param_5);
    break;
  default:
    uStack_a8 = param_10;
    uStack_ac = param_9;
    puStack_b4 = param_1;
    piStack_b0 = param_3;
    if (local_70 == 0) {
      auStack_c8[0] = 0;
      iStack_cc = local_70;
      puStack_d0 = auStack_c8;
      (**(code **)(*param_8 + 0xc))(&uStack_d8,param_8,param_11 - 100,local_88);
      if (*piStack_74 == 0) {
        if ((code *)piStack_6c[6] != (code *)0x0) {
          (*(code *)piStack_6c[6])(piStack_6c);
        }
        *piStack_6c = (int)(piStack_6c + 2);
        FUN_0025d904(piStack_6c,puStack_d0,puStack_d0 + iStack_cc);
        piStack_6c[6] = 0x25d459;
      }
      *param_1 = uStack_d8;
      param_1[1] = uStack_d4;
      if (puStack_d0 != auStack_c8) {
        operator_delete(puStack_d0);
      }
    }
    else {
      (**(code **)(*param_8 + 8))(param_1,param_8,param_11 - 100,local_88);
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
