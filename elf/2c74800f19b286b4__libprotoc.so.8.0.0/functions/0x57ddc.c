// 功能：实现 Validate：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::java::FileGenerator::Validate、memcmp、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_append、std::__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 LAB_00057eaa，根据条件分支处理。
// 名称：Validate
// 地址：0x57ddc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FileGenerator::Validate(std::__cxx11::string*) */

undefined4 __thiscall
google::protobuf::compiler::java::FileGenerator::Validate(FileGenerator *this,string *param_1)

{
  undefined1 uVar1;
  int iVar2;
  FileGenerator extraout_r2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int extraout_r3;
  size_t __n;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = *(int *)this;
  iVar9 = *(int *)(iVar7 + 0x2c);
  if (iVar9 < 1) {
    iVar9 = *(int *)(iVar7 + 0x24);
    if (iVar9 < 1) goto LAB_00057eaa;
    __n = *(size_t *)(this + 0x20);
  }
  else {
    iVar8 = *(int *)(iVar7 + 0x30);
    iVar6 = 0;
    __n = *(size_t *)(this + 0x20);
    do {
      puVar4 = *(undefined4 **)(iVar8 + iVar6 * 0x20);
      if ((puVar4[1] == __n) &&
         ((__n == 0 || (iVar2 = memcmp((void *)*puVar4,*(void **)(this + 0x1c),__n), iVar2 == 0))))
      goto LAB_00057e4e;
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar9);
    iVar9 = *(int *)(iVar7 + 0x24);
    if (iVar9 < 1) {
LAB_00057eaa:
      iVar9 = *(int *)(iVar7 + 0x34);
      if (iVar9 < 1) {
        return 1;
      }
      __n = *(size_t *)(this + 0x20);
      goto LAB_00057eba;
    }
  }
  iVar8 = *(int *)(iVar7 + 0x28);
  iVar6 = 0;
  do {
    puVar4 = *(undefined4 **)(iVar8 + iVar6 * 0x40);
    if ((puVar4[1] == __n) &&
       ((__n == 0 || (iVar2 = memcmp((void *)*puVar4,*(void **)(this + 0x1c),__n), iVar2 == 0))))
    goto LAB_00057e4e;
    iVar6 = iVar6 + 1;
  } while (iVar6 < iVar9);
  iVar9 = *(int *)(iVar7 + 0x34);
  if (iVar9 < 1) {
    return 1;
  }
LAB_00057eba:
  puVar4 = *(undefined4 **)(iVar7 + 0x38);
  iVar7 = 0;
  puVar5 = (undefined4 *)*puVar4;
  sVar3 = puVar5[1];
  while ((__n != sVar3 ||
         ((__n != 0 && (iVar6 = memcmp((void *)*puVar5,*(void **)(this + 0x1c),__n), iVar6 != 0)))))
  {
    iVar7 = iVar7 + 1;
    puVar4 = puVar4 + 6;
    if (iVar9 <= iVar7) {
      return 1;
    }
    puVar5 = (undefined4 *)*puVar4;
    sVar3 = puVar5[1];
  }
LAB_00057e4e:
  std::__cxx11::string::_M_assign(param_1);
  if (0x43 < 0x3fffffffU - *(int *)(param_1 + 4)) {
    std::__cxx11::string::_M_append((char *)param_1,0x7f620);
    std::__cxx11::string::_M_append((char *)param_1,*(uint *)(this + 0x1c));
    if (0xbd < 0x3fffffffU - *(int *)(param_1 + 4)) {
      std::__cxx11::string::_M_append((char *)param_1,0x7f668);
      return 0;
    }
  }
  uVar1 = std::__throw_length_error("basic_string::append");
  this[0x1e] = extraout_r2;
  *(undefined1 *)(extraout_r3 + 0x1f) = uVar1;
  return 1;
}
