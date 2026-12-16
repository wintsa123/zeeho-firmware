// 功能：解析过滤表达式：按 ':' 拆分后用 partition 分为正向 vector 与负向 unordered_set 并存入输出结构。
// 名称：FUN_000a711a
// 地址：0xa711a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_000a711a(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
            string *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_3c [12];
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;

  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(param_1);
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::unordered_set((unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                   *)(param_1 + 0xc));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_3c);
  testing::internal::SplitString(param_2,':',(vector *)avStack_3c);
  uVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(avStack_3c);
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(avStack_3c);
  uVar1 = std::
          partition<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,bool(*)(std::__cxx11::string_const&)>
                    (uVar1,uVar2,0xa70ef);
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(avStack_3c);
  uVar3 = std::
          distance<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
                    (uVar2,uVar1);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve(param_1,uVar3);
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(avStack_3c);
  uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(param_1);
  std::
  inserter<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            (&local_28,param_1,uVar4);
  std::
  move<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            (auStack_30,uVar2,uVar1,local_28,local_24);
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(avStack_3c);
  uVar4 = std::
          unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          ::begin((unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                   *)(param_1 + 0xc));
  std::
  inserter<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>,std::__detail::_Node_iterator<std::__cxx11::string,true,true>>
            (&local_18,param_1 + 0xc,uVar4);
  std::
  move<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>>
            (auStack_20,uVar1,uVar2,local_18,local_14);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_3c);
  return param_1;
}
