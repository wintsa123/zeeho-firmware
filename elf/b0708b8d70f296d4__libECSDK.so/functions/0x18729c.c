// 功能：实现 _M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>：设置、写入或发送数据；调用 block、_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer> const&>、_Rb_tree_decrement、operator_new、DataMemoryBarrier，操作全局量 LAB_001872da、LAB_001872e2，根据条件分支处理，包含循环遍历。
// 名称：_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
// 地址：0x18729c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00187324) */
/* std::pair<std::_Rb_tree_iterator<std::shared_ptr<CarbitECSDK::ECTimer> >, bool>
   std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>, std::shared_ptr<CarbitECSDK::ECTimer>,
   std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer> >, CarbitECSDK::ECTimerCompare,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>
   const&>(std::shared_ptr<CarbitECSDK::ECTimer> const&) */

shared_ptr *
std::
_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>(shared_ptr *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  uint uVar3;
  uint *in_r2;
  uint uVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;

  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var8 = (_Rb_tree_node_base *)(in_r1 + 4);
  if (p_Var2 != (_Rb_tree_node_base *)0x0) {
    uVar4 = *in_r2;
    uVar3 = *(uint *)(p_Var2 + 0x10);
    do {
      if (uVar4 == uVar3) {
LAB_001872da:
        p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
        bVar9 = false;
      }
      else {
        bVar9 = *(uint *)(uVar4 + 0x18) < *(uint *)(uVar3 + 0x18);
        if (*(uint *)(uVar4 + 0x18) == *(uint *)(uVar3 + 0x18)) {
          bVar9 = uVar4 < uVar3;
        }
        if (!bVar9) goto LAB_001872da;
        p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_001872e2;
      uVar3 = *(uint *)(p_Var6 + 0x10);
      p_Var2 = p_Var6;
    } while( true );
  }
  p_Var6 = p_Var8;
LAB_00187362:
  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 0xc);
  if (p_Var2 == p_Var6) goto LAB_00187302;
  p_Var2 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var6);
  uVar4 = *in_r2;
  uVar3 = *(uint *)(p_Var2 + 0x10);
LAB_001872e8:
  if (uVar4 != uVar3) {
    if (*(uint *)(uVar3 + 0x18) == *(uint *)(uVar4 + 0x18)) {
      bVar9 = uVar3 < uVar4;
    }
    else if (*(uint *)(uVar3 + 0x18) < *(uint *)(uVar4 + 0x18)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    if (bVar9) {
      p_Var2 = p_Var6;
      if (p_Var6 != (_Rb_tree_node_base *)0x0) {
LAB_00187302:
        if (p_Var8 == p_Var2) {
          bVar9 = true;
        }
        else {
          uVar4 = *in_r2;
          uVar3 = *(uint *)(p_Var2 + 0x10);
          if (uVar4 == uVar3) {
            bVar9 = false;
          }
          else {
            bVar9 = *(uint *)(uVar4 + 0x18) < *(uint *)(uVar3 + 0x18);
            if (*(uint *)(uVar4 + 0x18) == *(uint *)(uVar3 + 0x18)) {
              bVar9 = uVar4 < uVar3;
            }
          }
        }
        p_Var6 = operator_new(0x18);
        uVar3 = in_r2[1];
        *(uint *)(p_Var6 + 0x10) = *in_r2;
        *(uint *)(p_Var6 + 0x14) = uVar3;
        if (uVar3 != 0) {
          piVar5 = (int *)(uVar3 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
          DataMemoryBarrier(0x1b);
        }
        _Rb_tree_insert_and_rebalance(bVar9,p_Var6,p_Var2,p_Var8);
        iVar7 = *(int *)(in_r1 + 0x14);
        *(_Rb_tree_node_base **)param_1 = p_Var6;
        param_1[4] = (shared_ptr)0x1;
        *(int *)(in_r1 + 0x14) = iVar7 + 1;
        return param_1;
      }
      p_Var2 = (_Rb_tree_node_base *)0x0;
    }
  }
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  param_1[4] = (shared_ptr)0x0;
  return param_1;
LAB_001872e2:
  p_Var6 = p_Var2;
  if (bVar9) goto LAB_00187362;
  goto LAB_001872e8;
}
