// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::Extension::Clear，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：Clear
// 地址：0x1db34
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::Clear() */

void __thiscall google::protobuf::internal::ExtensionSet::Extension::Clear(Extension *this)

{
  int iVar1;
  Extension EVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;

  if (this[9] == (Extension)0x0) {
    EVar2 = this[10];
    uVar3 = (byte)EVar2 & 1;
    if (((byte)EVar2 & 1) == 0) {
      if (*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)this[8] * 4) == 9) {
        puVar5 = *(undefined4 **)this;
        puVar5[1] = uVar3;
        *(char *)*puVar5 = (char)uVar3;
      }
      else if (*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)this[8] * 4) == 10) {
        if ((int)((uint)(byte)EVar2 << 0x1b) < 0) {
          pcVar4 = *(code **)(**(int **)this + 0x2c);
        }
        else {
          pcVar4 = *(code **)(**(int **)this + 0x10);
        }
        (*pcVar4)();
      }
      this[10] = (Extension)((byte)this[10] & 0xf0 | 1);
    }
  }
  else {
    switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)this[8] * 4)) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      *(undefined4 *)(*(int *)this + 4) = 0;
      return;
    case 9:
      piVar7 = *(int **)this;
      if (0 < piVar7[1]) {
        iVar6 = 0;
        do {
          puVar5 = *(undefined4 **)(*piVar7 + iVar6 * 4);
          iVar6 = iVar6 + 1;
          puVar5[1] = 0;
          *(undefined1 *)*puVar5 = 0;
        } while (iVar6 < piVar7[1]);
      }
      piVar7[1] = 0;
      return;
    case 10:
      piVar7 = *(int **)this;
      if (0 < piVar7[1]) {
        iVar6 = 0;
        do {
          iVar1 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          (**(code **)(**(int **)(*piVar7 + iVar1) + 0x10))();
        } while (iVar6 < piVar7[1]);
      }
      piVar7[1] = 0;
      return;
    }
  }
  return;
}
