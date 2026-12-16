// 功能：构造 ListObjectsV2Request 对象。
// 名称：ListObjectsV2Request
// 地址：0x378ec
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request(Aws::S3::Model::ListObjectsV2Request
   const&) */

ListObjectsV2Request * __thiscall
Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request
          (ListObjectsV2Request *this,ListObjectsV2Request *param_1)

{
  undefined2 uVar1;
  void *__dest;
  void *__src;
  uint uVar2;
  size_t __n;

  AmazonWebServiceRequest::AmazonWebServiceRequest
            ((AmazonWebServiceRequest *)this,(AmazonWebServiceRequest *)param_1);
  *(code **)this = std::_Rb_tree_increment;
  std::__cxx11::string::string((string *)(this + 0x84),(string *)(param_1 + 0x84));
  this[0x9c] = param_1[0x9c];
  std::__cxx11::string::string((string *)(this + 0xa0),(string *)(param_1 + 0xa0));
  this[0xb8] = param_1[0xb8];
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  this[0xc0] = param_1[0xc0];
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  this[200] = param_1[200];
  std::__cxx11::string::string((string *)(this + 0xcc),(string *)(param_1 + 0xcc));
  this[0xe4] = param_1[0xe4];
  std::__cxx11::string::string((string *)(this + 0xe8),(string *)(param_1 + 0xe8));
  uVar1 = *(undefined2 *)(param_1 + 0x100);
  this[0x102] = param_1[0x102];
  *(undefined2 *)(this + 0x100) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x104),(string *)(param_1 + 0x104));
  this[0x11c] = param_1[0x11c];
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 0x120);
  this[0x124] = param_1[0x124];
  std::__cxx11::string::string((string *)(this + 0x128),(string *)(param_1 + 0x128));
  this[0x140] = param_1[0x140];
  uVar2 = *(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144);
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  __dest = (void *)0x0;
  if ((int)uVar2 >> 2 != 0) {
    if (0x1fffffff < (uint)((int)uVar2 >> 2)) {
      std::__throw_bad_alloc();
      std::__cxx11::string::_M_dispose();
      do {
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        S3Request::~S3Request((S3Request *)this);
        __cxa_end_cleanup();
      } while( true );
    }
    __dest = operator_new(uVar2);
  }
  *(void **)(this + 0x144) = __dest;
  *(void **)(this + 0x148) = __dest;
  *(uint *)(this + 0x14c) = uVar2 + (int)__dest;
  __src = *(void **)(param_1 + 0x144);
  __n = (int)*(void **)(param_1 + 0x148) - (int)__src;
  if (__src != *(void **)(param_1 + 0x148)) {
    __dest = memmove(__dest,__src,__n);
  }
  *(size_t *)(this + 0x148) = (int)__dest + __n;
  this[0x150] = param_1[0x150];
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x154),(_Rb_tree *)(param_1 + 0x154));
  this[0x16c] = param_1[0x16c];
  return this;
}
