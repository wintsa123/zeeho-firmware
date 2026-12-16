// 功能：签名状态机的执行与收尾：未记录错误时，若凭据非匿名则依次构建规范化请求、待签字符串与授权值并记录调试日志，任一步失败写入错误码；最终回调用户函数并销毁签名状态。
// 名称：FUN_0041f812
// 地址：0x41f812
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041f812(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_1c;

  local_1c = 0;
  if (*(int *)(param_1 + 0xdc) == 0) {
    iVar1 = aws_credentials_is_anonymous(*(undefined4 *)(param_1 + 0xac));
    if (iVar1 == 0) {
      iVar1 = aws_signing_build_canonical_request(param_1);
      if (iVar1 == 0) {
        piVar3 = (int *)aws_logger_get();
        if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1803), 3 < uVar4)
           ) {
          pcVar6 = *(code **)*piVar3;
          uVar5 = *(undefined4 *)(param_1 + 4);
          uVar2 = aws_signing_algorithm_to_string(*(undefined4 *)(param_1 + 0x14));
          (*pcVar6)(piVar3,4,0x1803,
                    "(id=%p) Signing successfully built canonical request for algorithm %s, with contents \n%.*s\n"
                    ,uVar5,uVar2,
                    *(uint *)(param_1 + 0xe0) & ~((int)*(uint *)(param_1 + 0xe0) >> 0x1f),
                    *(undefined4 *)(param_1 + 0xe4));
        }
        iVar1 = aws_signing_build_string_to_sign(param_1);
        if (iVar1 == 0) {
          piVar3 = (int *)aws_logger_get();
          if ((piVar3 != (int *)0x0) &&
             (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1803), 3 < uVar4)) {
            pcVar6 = *(code **)*piVar3;
            uVar5 = *(undefined4 *)(param_1 + 4);
            uVar2 = aws_signing_algorithm_to_string(*(undefined4 *)(param_1 + 0x14));
            (*pcVar6)(piVar3,4,0x1803,
                      "(id=%p) Signing successfully built string-to-sign via algorithm %s, with contents \n%.*s\n"
                      ,uVar5,uVar2,
                      *(uint *)(param_1 + 0xf0) & ~((int)*(uint *)(param_1 + 0xf0) >> 0x1f),
                      *(undefined4 *)(param_1 + 0xf4));
          }
          iVar1 = aws_signing_build_authorization_value(param_1);
          if (iVar1 == 0) {
            local_1c = param_1 + 0xd0;
          }
          else {
            uVar2 = FUN_0041f7f2();
            *(undefined4 *)(param_1 + 0xdc) = uVar2;
            piVar3 = (int *)aws_logger_get();
            if ((piVar3 != (int *)0x0) &&
               (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1803), 1 < uVar4)) {
              pcVar6 = *(code **)*piVar3;
              uVar5 = *(undefined4 *)(param_1 + 4);
              uVar2 = aws_signing_algorithm_to_string(*(undefined4 *)(param_1 + 0x14));
              (*pcVar6)(piVar3,2,0x1803,
                        "(id=%p) Signing failed to build final authorization value via algorithm %s"
                        ,uVar5,uVar2);
            }
          }
        }
        else {
          uVar2 = FUN_0041f7f2();
          *(undefined4 *)(param_1 + 0xdc) = uVar2;
          piVar3 = (int *)aws_logger_get();
          if ((piVar3 != (int *)0x0) &&
             (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1803), 1 < uVar4)) {
            pcVar6 = *(code **)*piVar3;
            uVar7 = *(undefined4 *)(param_1 + 4);
            uVar2 = aws_signing_algorithm_to_string(*(undefined4 *)(param_1 + 0x14));
            uVar8 = *(undefined4 *)(param_1 + 0xdc);
            uVar5 = aws_error_debug_str(*(undefined4 *)(param_1 + 0xdc));
            (*pcVar6)(piVar3,2,0x1803,
                      "(id=%p) Signing failed to build string-to-sign via algorithm %s, error %d(%s)"
                      ,uVar7,uVar2,uVar8,uVar5);
          }
        }
      }
      else {
        uVar2 = FUN_0041f7f2();
        *(undefined4 *)(param_1 + 0xdc) = uVar2;
        piVar3 = (int *)aws_logger_get();
        if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x1803), 1 < uVar4)
           ) {
          pcVar6 = *(code **)*piVar3;
          uVar7 = *(undefined4 *)(param_1 + 4);
          uVar2 = aws_signing_algorithm_to_string(*(undefined4 *)(param_1 + 0x14));
          uVar8 = *(undefined4 *)(param_1 + 0xdc);
          uVar5 = aws_error_debug_str(*(undefined4 *)(param_1 + 0xdc));
          (*pcVar6)(piVar3,2,0x1803,
                    "(id=%p) Signing failed to build canonical request via algorithm %s, error %d(%s)"
                    ,uVar7,uVar2,uVar8,uVar5);
        }
      }
    }
    else {
      local_1c = param_1 + 0xd0;
    }
  }
  (**(code **)(param_1 + 8))
            (local_1c,*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xc));
  aws_signing_state_destroy(param_1);
  return;
}
