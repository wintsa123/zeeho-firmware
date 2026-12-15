// 功能：实现 equal_range：检查条件或比较数据并返回判断结果；调用 block，操作全局量 LAB_00187526、LAB_001874b2，根据条件分支处理，包含循环遍历。
// 名称：equal_range
// 地址：0x187478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018749a) */
/* std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>, std::shared_ptr<CarbitECSDK::ECTimer>,
   std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer> >, CarbitECSDK::ECTimerCompare,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::equal_range(std::shared_ptr<CarbitECSDK::ECTimer> const&) */

shared_ptr *
std::
_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::equal_range(shared_ptr *param_1)

{
  int in_r1;
  int iVar1;
  uint *in_r2;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar3 = *(int *)(in_r1 + 8);
  iVar1 = in_r1 + 4;
  if (iVar3 == 0) {
    *(int *)param_1 = iVar1;
    *(int *)(param_1 + 4) = iVar1;
    return param_1;
  }
  uVar6 = *in_r2;
  uVar2 = *(uint *)(iVar3 + 0x10);
  if (uVar6 != uVar2) {
    uVar8 = *(uint *)(uVar6 + 0x18);
    do {
      uVar4 = *(uint *)(uVar2 + 0x18);
      if (uVar4 == uVar8) {
        if (uVar2 < uVar6) goto LAB_00187526;
        iVar5 = *(int *)(iVar3 + 8);
        if (uVar2 <= uVar6) goto LAB_001874b2;
      }
      else if (uVar4 < uVar8) {
LAB_00187526:
        iVar5 = *(int *)(iVar3 + 0xc);
        iVar3 = iVar1;
      }
      else {
        if (uVar8 < uVar4) {
          uVar2 = 1;
        }
        iVar5 = *(int *)(iVar3 + 8);
        if (uVar2 == 0) goto LAB_001874b2;
      }
      iVar1 = iVar3;
      iVar3 = iVar5;
      if (iVar3 == 0) {
        *(int *)param_1 = iVar1;
        *(int *)(param_1 + 4) = iVar1;
        return param_1;
      }
      uVar2 = *(uint *)(iVar3 + 0x10);
    } while (uVar2 != uVar6);
  }
  uVar6 = uVar2;
  iVar5 = *(int *)(iVar3 + 8);
LAB_001874b2:
  iVar7 = *(int *)(iVar3 + 0xc);
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
    while (uVar2 = *(uint *)(iVar5 + 0x10), uVar2 != uVar6) {
      if (*(uint *)(uVar2 + 0x18) == *(uint *)(uVar6 + 0x18)) {
        if (uVar6 <= uVar2) break;
      }
      else if (*(uint *)(uVar6 + 0x18) <= *(uint *)(uVar2 + 0x18)) break;
      iVar5 = *(int *)(iVar5 + 0xc);
      if (iVar5 == 0) goto joined_r0x001874d2;
    }
    iVar3 = iVar5;
  }
joined_r0x001874d2:
  do {
    if (iVar7 == 0) {
      *(int *)param_1 = iVar3;
      *(int *)(param_1 + 4) = iVar1;
      return param_1;
    }
    uVar2 = *(uint *)(iVar7 + 0x10);
    if (uVar2 != uVar6) {
      if (*(uint *)(uVar6 + 0x18) == *(uint *)(uVar2 + 0x18)) {
        if (uVar2 <= uVar6) goto LAB_00187508;
      }
      else if (*(uint *)(uVar2 + 0x18) <= *(uint *)(uVar6 + 0x18)) goto LAB_00187508;
      iVar1 = iVar7;
      iVar7 = *(int *)(iVar7 + 8);
      goto joined_r0x001874d2;
    }
LAB_00187508:
    iVar7 = *(int *)(iVar7 + 0xc);
  } while( true );
}
