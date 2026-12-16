// 功能：为 Aws::External::tinyxml2::MemPoolT<56>::Block* 数组分配连续对象存储（数量来自参数），调用构造/记录数组 cookie 后返回首地址，供 TinyXML2 的 XML 节点/内存池块数组使用。
// 名称：NewArray<Aws::External::tinyxml2::MemPoolT<56>::Block*>
// 地址：0x3d3fae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<56>::Block**
   Aws::NewArray<Aws::External::tinyxml2::MemPoolT<56>::Block*>(unsigned int, char const*) */

Block ** Aws::NewArray<Aws::External::tinyxml2::MemPoolT<56>::Block*>(uint param_1,char *param_2)

{
  uint *puVar1;
  uint local_2c [2];
  Block **local_24;
  Block **local_20;
  uint local_1c;
  char local_16;
  char local_15;
  uint local_14;
  Block **local_10;
  uint local_c;

  if (param_1 == 0) {
    local_10 = (Block **)0x0;
  }
  else {
    local_15 = ShouldConstructArrayMembers<Aws::External::tinyxml2::MemPoolT<56>::Block*>();
    local_16 = ShouldDestroyArrayMembers<Aws::External::tinyxml2::MemPoolT<56>::Block*>();
    local_c = param_1 << 2;
    local_2c[0] = 4;
    local_2c[1] = 4;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (Block **)Malloc(param_2,local_c);
    if (local_16 == '\0') {
      local_10 = local_20;
    }
    else {
      *local_20 = (Block *)param_1;
      local_10 = (Block **)(local_1c + (int)local_20);
      local_24 = local_20;
    }
    if (local_15 != '\0') {
      for (local_14 = 0; local_14 < param_1; local_14 = local_14 + 1) {
        operator_new(4,local_10 + local_14);
      }
    }
  }
  return local_10;
}
