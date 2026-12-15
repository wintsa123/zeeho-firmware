// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_mutate，操作全局量 LAB_00059640、LAB_0005967a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000595e8
// 地址：0x595e8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_000595e8(int *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;

  uVar6 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  piVar7 = param_1 + 2;
  uVar2 = param_2[1];
  *param_1 = (int)piVar7;
  if (uVar2 == 0) {
    return param_1;
  }
LAB_00059640:
  do {
    bVar1 = *(byte *)(*param_2 + uVar6);
    if (bVar1 < 0x61) {
      if (bVar1 < 0x41) {
        if ((0x2f < bVar1) && (bVar1 < 0x3a)) {
          piVar4 = (int *)*param_1;
          uVar2 = param_1[1];
          uVar8 = uVar2 + 1;
          if (piVar7 == piVar4) {
            uVar3 = 0xf;
          }
          else {
            uVar3 = param_1[2];
          }
          if (uVar3 < uVar8) {
            std::__cxx11::string::_M_mutate((uint)param_1,uVar2,(char *)0x0,0);
            piVar4 = (int *)*param_1;
          }
          *(byte *)((int)piVar4 + uVar2) = bVar1;
          param_3 = 1;
          goto LAB_0005967a;
        }
      }
      else if (bVar1 < 0x5b) {
        if (uVar6 == 0) {
          uVar2 = (param_3 ^ 1) & 1;
        }
        else {
          uVar2 = 0;
        }
        param_3 = 0;
        if (uVar2 == 0) goto LAB_00059662;
        cVar5 = bVar1 + 0x20;
        goto LAB_00059610;
      }
    }
    else if (bVar1 < 0x7b) {
      if (param_3 == 0) {
LAB_00059662:
        piVar4 = (int *)*param_1;
        uVar2 = param_1[1];
        uVar8 = uVar2 + 1;
        if (piVar7 == piVar4) {
          uVar3 = 0xf;
        }
        else {
          uVar3 = param_1[2];
        }
        if (uVar3 < uVar8) {
          std::__cxx11::string::_M_mutate((uint)param_1,uVar2,(char *)0x0,0);
          piVar4 = (int *)*param_1;
        }
        *(byte *)((int)piVar4 + uVar2) = bVar1;
LAB_0005967a:
        param_1[1] = uVar8;
        *(undefined1 *)(*param_1 + uVar8) = 0;
        uVar2 = param_2[1];
      }
      else {
        cVar5 = bVar1 - 0x20;
LAB_00059610:
        piVar4 = (int *)*param_1;
        uVar8 = param_1[1];
        uVar2 = uVar8 + 1;
        if (piVar7 == piVar4) {
          uVar3 = 0xf;
        }
        else {
          uVar3 = param_1[2];
        }
        if (uVar3 < uVar2) {
          std::__cxx11::string::_M_mutate((uint)param_1,uVar8,(char *)0x0,0);
          piVar4 = (int *)*param_1;
        }
        *(char *)((int)piVar4 + uVar8) = cVar5;
        param_3 = 0;
        param_1[1] = uVar2;
        *(undefined1 *)(*param_1 + uVar2) = 0;
        uVar2 = param_2[1];
      }
      uVar6 = uVar6 + 1;
      if (uVar2 <= uVar6) {
        return param_1;
      }
      goto LAB_00059640;
    }
    uVar6 = uVar6 + 1;
    param_3 = 1;
    if (uVar2 <= uVar6) {
      return param_1;
    }
  } while( true );
}
