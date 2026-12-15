// 功能：Document::WithObject(char const*, Document const&)：保证根对象，用 cJSON_Duplicate 复制传入 Document 的对象节点，再经插入辅助写入键。
// 名称：WithObject
// 地址：0x346ad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithObject(char const*, Aws::Utils::Document const&) */

Document * __thiscall
Aws::Utils::Document::WithObject(Document *this,char *param_1,Document *param_2)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  if (*(int *)param_2 == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
  }
  else {
    uVar1 = cJSON_AS4CPP_Duplicate(*(undefined4 *)param_2,1);
  }
  FUN_0034651a(*(undefined4 *)this,param_1,uVar1);
  return this;
}
