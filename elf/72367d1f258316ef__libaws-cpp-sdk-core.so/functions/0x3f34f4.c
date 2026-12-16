// 功能：构造 RuleEngine 对象。
// 名称：RuleEngine
// 地址：0x3f34f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RuleEngine::RuleEngine(aws_byte_cursor const&, aws_byte_cursor const&,
   aws_allocator*) */

RuleEngine * __thiscall
Aws::Crt::Endpoints::RuleEngine::RuleEngine
          (RuleEngine *this,aws_byte_cursor *param_1,aws_byte_cursor *param_2,aws_allocator *param_3
          )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  *(undefined4 *)this = 0;
  iVar1 = aws_endpoints_ruleset_new_from_string
                    (param_3,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  iVar2 = aws_partitions_config_new_from_string
                    (param_3,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4));
  if ((iVar1 != 0) && (iVar2 != 0)) {
    uVar3 = aws_endpoints_rule_engine_new(param_3,iVar1,iVar2);
    *(undefined4 *)this = uVar3;
  }
  if (iVar1 != 0) {
    aws_endpoints_ruleset_release(iVar1);
  }
  if (iVar2 != 0) {
    aws_partitions_config_release(iVar2);
  }
  return this;
}
