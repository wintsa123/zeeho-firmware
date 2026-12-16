// 功能：Document::WithBool(char const*, bool)：保证根对象存在，用 cJSON_CreateBool 创建布尔节点后以插入辅助写入指定键。
// 名称：WithBool
// 地址：0x3465f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithBool(char const*, bool) */

Document * __thiscall Aws::Utils::Document::WithBool(Document *this,char *param_1,bool param_2)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = cJSON_AS4CPP_CreateBool(param_2);
  FUN_0034651a(*(undefined4 *)this,param_1,uVar1);
  return this;
}
